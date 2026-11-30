import {
  useCallback,
  useEffect,
  useMemo,
  useRef,
  useState,
  type ReactNode,
} from 'react';
import { engineConfig } from '../engine/config';
import { engineStore } from '../engine/store';
import { AudioContext } from './AudioContext';
import type { EngineAudio } from './EngineAudio';
import { createEngineAudio } from './index';
import PlaceholderEngineAudio from './PlaceholderEngineAudio';

const mutedStorageKey = 'portfolio.engineAudio.muted';
const volumeStorageKey = 'portfolio.engineAudio.volume';

function readMutedPreference(): boolean {
  try {
    return localStorage.getItem(mutedStorageKey) === 'true';
  } catch (error) {
    console.warn('Unable to read saved audio mute preference.', error);
    return false;
  }
}

function readVolumePreference(): number {
  try {
    const savedVolume = localStorage.getItem(volumeStorageKey);
    if (savedVolume === null) return 0.5;
    const volume = Number(savedVolume);
    return Number.isFinite(volume) ? Math.min(1, Math.max(0, volume)) : 0.5;
  } catch (error) {
    console.warn('Unable to read saved audio volume preference.', error);
    return 0.5;
  }
}

function errorMessage(error: unknown): string {
  return error instanceof Error ? error.message : 'Unknown audio startup error.';
}

interface AudioProviderProps {
  children: ReactNode;
}

export default function AudioProvider({ children }: AudioProviderProps) {
  const [initialAudio] = useState(createEngineAudio);
  const audioRef = useRef<EngineAudio>(initialAudio);
  const fallbackRef = useRef<PlaceholderEngineAudio | null>(null);
  const disposeTimerRef = useRef<number | null>(null);
  const [muted, setMutedState] = useState(readMutedPreference);
  const [volume, setVolumeState] = useState(readVolumePreference);
  const [audioError, setAudioError] = useState<string | null>(null);
  const [ignition, setIgnitionSnapshot] = useState(
    engineStore.getSnapshot().ignition,
  );

  useEffect(() => {
    const unsubscribe = engineStore.subscribe(() => {
      setIgnitionSnapshot(engineStore.getSnapshot().ignition);
    });
    return unsubscribe;
  }, []);

  useEffect(() => {
    audioRef.current.setMuted(muted);
    audioRef.current.setVolume(volume);
  }, [muted, volume]);

  useEffect(() => {
    try {
      localStorage.setItem(mutedStorageKey, String(muted));
    } catch (error) {
      console.warn('Unable to save audio mute preference.', error);
    }
  }, [muted]);

  useEffect(() => {
    try {
      localStorage.setItem(volumeStorageKey, String(volume));
    } catch (error) {
      console.warn('Unable to save audio volume preference.', error);
    }
  }, [volume]);

  useEffect(() => {
    if (!ignition) return;
    const unsubscribe = engineStore.subscribeEvents((event) => {
      if (
        event.type === 'shiftUp' ||
        event.type === 'shiftDown' ||
        event.type === 'limiterHit'
      ) {
        audioRef.current.onEvent(event.type);
      }
    });

    return unsubscribe;
  }, [ignition]);

  useEffect(() => {
    if (!ignition) return;
    let interval: number | null = null;

    const updateParams = () => {
      if (document.hidden) return;
      const live = engineStore.readLive();
      const speedLoad = live.speedKph / engineConfig.maxSpeedKph;
      audioRef.current.setParams({
        rpm: live.rpm,
        throttle: live.throttle,
        load: Math.min(1, Math.max(0, live.throttle * 0.75 + speedLoad * 0.25)),
      });
    };

    const startUpdates = () => {
      if (interval !== null || document.hidden) return;
      updateParams();
      interval = window.setInterval(updateParams, 1000 / 30);
    };

    const stopUpdates = () => {
      if (interval === null) return;
      window.clearInterval(interval);
      interval = null;
    };

    const handleVisibility = () => {
      if (document.hidden) stopUpdates();
      else startUpdates();
    };

    document.addEventListener('visibilitychange', handleVisibility);
    startUpdates();
    return () => {
      document.removeEventListener('visibilitychange', handleVisibility);
      stopUpdates();
    };
  }, [ignition]);

  useEffect(() => {
    if (disposeTimerRef.current !== null) {
      window.clearTimeout(disposeTimerRef.current);
      disposeTimerRef.current = null;
    }

    return () => {
      disposeTimerRef.current = window.setTimeout(() => {
        audioRef.current.dispose();
        if (fallbackRef.current !== audioRef.current) {
          fallbackRef.current?.dispose();
        }
        disposeTimerRef.current = null;
      }, 0);
    };
  }, []);

  const setMuted = useCallback((nextMuted: boolean) => {
    setMutedState(nextMuted);
  }, []);

  const setVolume = useCallback((nextVolume: number) => {
    const boundedVolume = Number.isFinite(nextVolume)
      ? Math.min(1, Math.max(0, nextVolume))
      : 0;
    setVolumeState(boundedVolume);
  }, []);

  const setIgnition = useCallback(async (on: boolean) => {
    setAudioError(null);
    if (!on) {
      engineStore.setIgnition(false);
      audioRef.current.stop();
      fallbackRef.current?.stop();
      return;
    }

    engineStore.setIgnition(true);
    try {
      await audioRef.current.start();
    } catch (primaryError) {
      console.error('Engine audio startup failed; trying placeholder audio.', primaryError);
      const fallback = new PlaceholderEngineAudio();
      fallback.setMuted(muted);
      fallback.setVolume(volume);
      fallbackRef.current = fallback;
      try {
        await fallback.start();
        audioRef.current = fallback;
        setAudioError(null);
      } catch (fallbackError) {
        const message = errorMessage(fallbackError);
        console.error('Placeholder engine audio could not start.', fallbackError);
        setAudioError(`Audio unavailable: ${message}`);
      }
    }
  }, [muted, volume]);

  const playUiCue = useCallback((event: 'uiTap' | 'horn') => {
    if (!muted && ignition) audioRef.current.onEvent(event);
  }, [ignition, muted]);

  const value = useMemo(
    () => ({ muted, volume, audioError, setMuted, setVolume, setIgnition, playUiCue }),
    [audioError, muted, setIgnition, setMuted, setVolume, volume, playUiCue],
  );

  return <AudioContext.Provider value={value}>{children}</AudioContext.Provider>;
}
