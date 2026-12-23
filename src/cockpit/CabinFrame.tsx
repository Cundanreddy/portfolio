import { sceneViewBox } from './sceneGeometry';

/** Roof, A-pillars, side-window tint, cowl and glass reflections (scene coordinates). */
export default function CabinFrame() {
  return (
    <svg
      className="cockpit-cabin-frame cockpit-parallax"
      viewBox={sceneViewBox}
      preserveAspectRatio="xMidYMax slice"
      aria-hidden="true"
    >
      <defs>
        <linearGradient id="cabin-trim" x1="0" x2="1" y1="0" y2="1">
          <stop stopColor="#2c3539" />
          <stop offset=".45" stopColor="#0e1315" />
          <stop offset="1" stopColor="#353f44" />
        </linearGradient>
        <linearGradient id="cabin-glass" x1="0" x2="0" y1="0" y2="1">
          <stop stopColor="#ffffff" stopOpacity=".07" />
          <stop offset=".35" stopColor="#ffffff" stopOpacity="0" />
          <stop offset=".82" stopColor="#ffffff" stopOpacity="0" />
          <stop offset="1" stopColor="#c9d6da" stopOpacity=".12" />
        </linearGradient>
        <linearGradient id="cabin-headliner" x1="0" x2="0" y1="0" y2="1">
          <stop stopColor="#050708" />
          <stop offset=".85" stopColor="#0d1214" />
          <stop offset="1" stopColor="#1a2125" />
        </linearGradient>
      </defs>
      {/* Glass reflection over the windshield */}
      <path d="M940 510Q1600 470 2260 510L2310 990Q1600 900 890 990Z" fill="url(#cabin-glass)" />
      {/* Side windows, tinted */}
      <path d="M0 520H760L1150 970L0 1060Z" fill="#05080a" opacity=".55" />
      <path d="M3200 520H2440L2050 970L3200 1060Z" fill="#05080a" opacity=".55" />
      {/* A-pillars */}
      <path d="M690 480H940L1200 940L1120 1000Z" fill="url(#cabin-trim)" />
      <path d="M2510 480H2260L2000 940L2080 1000Z" fill="url(#cabin-trim)" />
      <path d="M925 480l14 2 266 456-12 8Z" fill="#8a989d" opacity=".16" />
      <path d="M2275 480l-14 2-266 456 12 8Z" fill="#8a989d" opacity=".16" />
      {/* Roof / headliner */}
      <path d="M0 0H3200V520Q1600 470 0 520Z" fill="url(#cabin-headliner)" />
      <path d="M0 520Q1600 470 3200 520" fill="none" stroke="#3b464b" strokeOpacity=".5" strokeWidth="3" />
      {/* Rear-view mirror */}
      <path d="M1588 478v34" stroke="#0b0f11" strokeWidth="10" />
      <rect x="1490" y="508" width="220" height="56" rx="20" fill="#0b0f11" stroke="#2a3337" strokeWidth="3" />
      <rect x="1502" y="518" width="196" height="36" rx="14" fill="#1b2428" opacity=".9" />
      {/* Cowl: dash top edge under the glass */}
      <path d="M0 1010Q1600 860 3200 1010V1130H0Z" fill="#080c0e" />
      <path d="M0 1010Q1600 860 3200 1010" fill="none" stroke="#6b787d" strokeOpacity=".28" strokeWidth="4" />
    </svg>
  );
}
