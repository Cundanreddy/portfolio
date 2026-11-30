import { useSyncExternalStore } from 'react';
import { getWindshieldView, subscribeWindshieldView } from './windshieldPreference';
import { WindshieldScene } from './windshieldViews';

export default function Windshield() {
  const view = useSyncExternalStore(
    subscribeWindshieldView,
    getWindshieldView,
    getWindshieldView,
  );

  return (
    <svg
      className="cockpit-windshield cockpit-parallax"
      viewBox="0 0 1920 1080"
      preserveAspectRatio="none"
      aria-hidden="true"
    >
      <WindshieldScene view={view} />
    </svg>
  );
}
