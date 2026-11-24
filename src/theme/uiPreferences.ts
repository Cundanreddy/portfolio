export type AccentStyle = 'sport' | 'luxury' | 'ev';
export type MotionPreference = 'system' | 'reduced' | 'full';
export type MotionListener = () => void;

const accentStorageKey = 'portfolio.accentStyle';
const motionStorageKey = 'portfolio.motionPreference';
const motionEventName = 'portfolio-motion-preference-change';

function readStoredValue(key: string): string | null {
  try {
    return localStorage.getItem(key);
  } catch (error) {
    console.warn(`Unable to read preference "${key}".`, error);
    return null;
  }
}

export function readAccentStyle(): AccentStyle {
  const saved = readStoredValue(accentStorageKey);
  return saved === 'luxury' || saved === 'ev' || saved === 'sport'
    ? saved
    : 'sport';
}

export function saveAccentStyle(style: AccentStyle): void {
  try {
    localStorage.setItem(accentStorageKey, style);
  } catch (error) {
    console.warn('Unable to save accent style preference.', error);
  }
}

export function readMotionPreference(): MotionPreference {
  const saved = readStoredValue(motionStorageKey);
  return saved === 'reduced' || saved === 'full' || saved === 'system'
    ? saved
    : 'system';
}

export function saveMotionPreference(preference: MotionPreference): void {
  try {
    localStorage.setItem(motionStorageKey, preference);
  } catch (error) {
    console.warn('Unable to save motion preference.', error);
  }
}

export function applyUiPreferences(
  accent: AccentStyle,
  motion: MotionPreference,
): void {
  const root = document.documentElement;
  root.dataset.style = accent;
  if (motion === 'system') {
    root.removeAttribute('data-reduce-motion');
  } else {
    root.dataset.reduceMotion = String(motion === 'reduced');
  }
  window.dispatchEvent(new Event(motionEventName));
}

export function shouldReduceMotion(): boolean {
  const override = document.documentElement.dataset.reduceMotion;
  return override === 'true' ||
    (override !== 'false' && window.matchMedia('(prefers-reduced-motion: reduce)').matches);
}

export function subscribeMotionPreference(
  listener: MotionListener,
): () => void {
  const mediaQuery = window.matchMedia('(prefers-reduced-motion: reduce)');
  mediaQuery.addEventListener('change', listener);
  window.addEventListener(motionEventName, listener);
  return () => {
    mediaQuery.removeEventListener('change', listener);
    window.removeEventListener(motionEventName, listener);
  };
}
