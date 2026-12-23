import {
  useCallback,
  useEffect,
  useRef,
  useState,
  type CSSProperties,
  type ReactNode,
} from 'react';
import { FiArrowLeft, FiMaximize2, FiMinimize2 } from 'react-icons/fi';
import { useLocation, useNavigate } from 'react-router-dom';
import { useInfotainment } from './useInfotainment';
import { subscribeNav } from './nav';
import AppErrorBoundary from './apps/AppErrorBoundary';
import { shouldReduceMotion } from '../theme/uiPreferences';
import { infotainmentApps } from './apps';
import './apps/apps.css';

interface AppWindowProps {
  title: string;
  children: ReactNode;
}

export default function AppWindow({ title, children }: AppWindowProps) {
  const [closing, setClosing] = useState(false);
  const closingRef = useRef(false);
  const closeTimer = useRef<number | null>(null);
  const navigate = useNavigate();
  const location = useLocation();
  const { expanded, setExpanded } = useInfotainment();
  const appBodyRef = useRef<HTMLDivElement>(null);

  const closeApp = useCallback(() => {
    if (closingRef.current) return;
    closingRef.current = true;
    setClosing(true);
    const delay = shouldReduceMotion() ? 0 : 200;
    closeTimer.current = window.setTimeout(() => {
      closeTimer.current = null;
      setExpanded(false);
      navigate('/');
    }, delay);
  }, [navigate, setExpanded]);

  useEffect(() => subscribeNav((action) => {
    if (action === 'back') {
      if (expanded) setExpanded(false);
      else closeApp();
      return;
    }

    if (action === 'next' || action === 'prev') {
      const controls = Array.from(
        appBodyRef.current?.querySelectorAll<HTMLElement>(
          'button:not(:disabled), a[href], input:not(:disabled), select:not(:disabled), [tabindex]:not([tabindex="-1"])',
        ) ?? [],
      );
      if (controls.length === 0) return;
      const currentIndex = controls.findIndex(
        (control) => control === document.activeElement,
      );
      const direction = action === 'next' ? 1 : -1;
      const nextIndex =
        currentIndex < 0
          ? direction > 0
            ? 0
            : controls.length - 1
          : (currentIndex + direction + controls.length) % controls.length;
      controls[nextIndex]?.focus();
    } else if (action === 'select') {
      const controls = Array.from(
        appBodyRef.current?.querySelectorAll<HTMLElement>(
          'button:not(:disabled), a[href], input:not(:disabled), select:not(:disabled), [tabindex]:not([tabindex="-1"])',
        ) ?? [],
      );
      const focused = controls.find((control) => control === document.activeElement);
      (focused ?? controls[0])?.click();
    }
  }), [closeApp, expanded, setExpanded]);

  useEffect(() => {
    closingRef.current = false;
    setClosing(false);
    return () => {
      if (closeTimer.current !== null) {
        window.clearTimeout(closeTimer.current);
      }
    };
  }, [location.pathname]);

  const app = infotainmentApps.find(({ path }) => path === location.pathname);
  const AppIcon = app?.Icon;

  return (
    <section
      className={`infotainment-app-window${closing ? ' is-closing' : ''}`}
      aria-labelledby="app-window-title"
      style={app ? ({ '--tile-tint': app.tint } as CSSProperties) : undefined}
    >
      <header className="infotainment-app-titlebar">
        <button
          className="infotainment-icon-button infotainment-back-button"
          type="button"
          aria-label={`Back from ${title}`}
          onClick={closeApp}
        >
          <FiArrowLeft aria-hidden="true" />
        </button>
        <h1 id="app-window-title">
          {AppIcon && (
            <span className="app-title-icon" aria-hidden="true">
              <AppIcon />
            </span>
          )}
          {title}
        </h1>
        <button
          className="infotainment-icon-button infotainment-expand-button"
          type="button"
          aria-label={expanded ? 'Collapse infotainment screen' : 'Expand infotainment screen'}
          aria-pressed={expanded}
          onClick={() => setExpanded(!expanded)}
        >
          {expanded ? (
            <FiMinimize2 aria-hidden="true" />
          ) : (
            <FiMaximize2 aria-hidden="true" />
          )}
        </button>
      </header>
      <div className="infotainment-app-body" ref={appBodyRef}>
        <AppErrorBoundary key={location.pathname}>{children}</AppErrorBoundary>
      </div>
    </section>
  );
}
