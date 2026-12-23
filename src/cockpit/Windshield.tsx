import { useSyncExternalStore } from 'react';
import RoadLayer from './RoadLayer';
import { sceneViewBox } from './sceneGeometry';
import { getWindshieldView, subscribeWindshieldView } from './windshieldPreference';
import { roadColors } from './roadColors';
import { WindshieldScene } from './windshieldViews';

export default function Windshield() {
  const view = useSyncExternalStore(
    subscribeWindshieldView,
    getWindshieldView,
    getWindshieldView,
  );
  const colors = roadColors[view];

  return (
    <svg
      className="cockpit-windshield cockpit-parallax"
      viewBox={sceneViewBox}
      preserveAspectRatio="xMidYMax slice"
      aria-hidden="true"
    >
      <WindshieldScene view={view} />
      <RoadLayer markColor={colors.mark} postColor={colors.post} />
    </svg>
  );
}
