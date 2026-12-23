import { useEffect, useRef, useState, type CSSProperties } from 'react';
import { FiDownload, FiArrowRight, FiAlignLeft, FiGift } from 'react-icons/fi';
import { Link } from 'react-router-dom';
import { profile } from '../data/profile';
import { resumePdfUrl } from '../data/resume';
import { infotainmentApps } from './apps';
import { subscribeNav } from './nav';
import './launcher.css';

export default function Launcher() {
  const [focusedIndex, setFocusedIndex] = useState(0);
  const tileRefs = useRef<Array<HTMLAnchorElement | null>>([]);
  const focusedIndexRef = useRef(0);
  const shouldFocus = useRef(false);
  const tileCount = infotainmentApps.length + 1;

  useEffect(() => subscribeNav((action) => {
    if (action === 'next' || action === 'prev') {
      const direction = action === 'next' ? 1 : -1;
      const nextIndex = (focusedIndexRef.current + direction + tileCount) % tileCount;
      focusedIndexRef.current = nextIndex;
      shouldFocus.current = true;
      setFocusedIndex(nextIndex);
    } else if (action === 'select') {
      tileRefs.current[focusedIndexRef.current]?.click();
    }
  }), [tileCount]);

  useEffect(() => {
    if (shouldFocus.current) {
      shouldFocus.current = false;
      tileRefs.current[focusedIndex]?.focus();
    }
  }, [focusedIndex]);

  const trackFocus = (index: number) => () => {
    focusedIndexRef.current = index;
    setFocusedIndex(index);
  };

  return (
    <div className="infotainment-launcher">
      <section className="launcher-hero" aria-labelledby="launcher-greeting">
        <p className="app-eyebrow">Welcome aboard</p>
        <h1 id="launcher-greeting">
          <span className="launcher-hero-hi">Hi, I&apos;m</span>
          <span className="launcher-hero-name">{profile.name}</span>
        </h1>
        <p className="launcher-hero-title">{profile.title}</p>
        <p className="launcher-hero-tagline">{profile.tagline}</p>
        <div className="launcher-hero-actions">
          <Link className="app-action-button" to="/resume">
            View resume
            <FiArrowRight aria-hidden="true" />
          </Link>
          <a className="app-secondary-button" href={resumePdfUrl} download="Cundaneswara-Reddy-Resume.pdf">
            <FiDownload aria-hidden="true" />
            PDF
          </a>
          <Link className="app-secondary-button" to="/wishlist">
            <FiGift aria-hidden="true" />
            Wishlist
          </Link>
        </div>
      </section>

      <nav className="launcher-grid" aria-label="Portfolio apps">
        {infotainmentApps.map(({ path, title, caption, Icon, tint }, index) => (
          <Link
            key={path}
            className="launcher-tile"
            to={path}
            style={{ '--tile-tint': tint } as CSSProperties}
            ref={(element) => {
              tileRefs.current[index] = element;
            }}
            onFocus={trackFocus(index)}
          >
            <span className="launcher-tile-icon">
              <Icon aria-hidden="true" />
            </span>
            <span className="launcher-tile-copy">
              <strong>{title}</strong>
              <span>{caption}</span>
            </span>
          </Link>
        ))}
        <Link
          className="launcher-tile"
          to="/plain"
          style={{ '--tile-tint': '#cbd5e1' } as CSSProperties}
          ref={(element) => {
            tileRefs.current[infotainmentApps.length] = element;
          }}
          onFocus={trackFocus(infotainmentApps.length)}
        >
          <span className="launcher-tile-icon">
            <FiAlignLeft aria-hidden="true" />
          </span>
          <span className="launcher-tile-copy">
            <strong>Plain view</strong>
            <span>Text-only resume</span>
          </span>
        </Link>
      </nav>
    </div>
  );
}
