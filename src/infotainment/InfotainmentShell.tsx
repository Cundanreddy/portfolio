import {
  useCallback,
  useEffect,
  useState,
  useSyncExternalStore,
  type ReactNode,
} from 'react';
import { useLocation, useNavigate } from 'react-router-dom';
import { engineStore } from '../engine/store';
import BootSequence from './BootSequence';
import Dock from './Dock';
import { infotainmentApps } from './apps';
import { subscribeNav } from './nav';
import StatusBar from './StatusBar';
import { useInfotainment } from './useInfotainment';
import './infotainment.css';

interface InfotainmentShellProps {
  children: ReactNode;
}

export default function InfotainmentShell({
  children,
}: InfotainmentShellProps) {
  const location = useLocation();
  const navigate = useNavigate();
  const { expanded, setExpanded } = useInfotainment();
  const { ignition } = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );
  const [recentPaths, setRecentPaths] = useState<string[]>([]);
  const [bootComplete, setBootComplete] = useState(false);
  const isHome = location.pathname === '/';
  const completeBoot = useCallback(() => setBootComplete(true), []);

  useEffect(() => {
    if (!ignition) setBootComplete(false);
  }, [ignition]);

  useEffect(() => {
    if (isHome) return;
    setRecentPaths((current) => [
      location.pathname,
      ...current.filter((path) => path !== location.pathname),
    ]);
  }, [isHome, location.pathname]);

  useEffect(
    () =>
      subscribeNav((action) => {
        if (action === 'home') {
          setExpanded(false);
          if (!isHome) navigate('/');
        }
        if (action === 'back' && expanded) {
          setExpanded(false);
        } else if (action === 'back' && !isHome) {
          navigate('/');
        }
      }),
    [expanded, isHome, navigate, setExpanded],
  );

  return (
    <div className={`infotainment-shell${ignition ? '' : ' is-standby'}`}>
      {ignition ? (
        <>
          <StatusBar />
          <div className="infotainment-content">
            {!bootComplete ? (
              <BootSequence ignited={ignition} onComplete={completeBoot} />
            ) : (
              children
            )}
          </div>
          <Dock recentPaths={recentPaths.slice(0, infotainmentApps.length)} />
        </>
      ) : (
        <div className="infotainment-standby" role="status">
          <span className="infotainment-standby-mark" aria-hidden="true">
            C
          </span>
          <strong>CUNDAN OS</strong>
          <span>SYSTEM STANDBY</span>
          <span>Press START to power on</span>
        </div>
      )}
    </div>
  );
}
