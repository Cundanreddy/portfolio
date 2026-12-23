/** Flat-bottom sport wheel. Rotation comes from the --wheel-rotation CSS variable. */
const rimRadius = 248;
const flatY = 528;
const flatHalf = Math.sqrt(rimRadius ** 2 - (flatY - 300) ** 2);
const rimPath = `M${300 - flatHalf} ${flatY}A${rimRadius} ${rimRadius} 0 1 1 ${300 + flatHalf} ${flatY}Z`;

function arc(radius: number, fromDeg: number, toDeg: number): string {
  const point = (deg: number) => {
    const rad = (deg * Math.PI) / 180;
    return `${(300 + Math.sin(rad) * radius).toFixed(1)} ${(300 - Math.cos(rad) * radius).toFixed(1)}`;
  };
  const large = Math.abs(toDeg - fromDeg) > 180 ? 1 : 0;
  return `M${point(fromDeg)}A${radius} ${radius} 0 ${large} 1 ${point(toDeg)}`;
}

export default function WheelArtwork() {
  return (
    <>
      <defs>
        <linearGradient id="wheel-leather" x1="0" x2="0.4" y1="0" y2="1">
          <stop stopColor="#3a4245" />
          <stop offset=".35" stopColor="#15191b" />
          <stop offset=".7" stopColor="#0b0e0f" />
          <stop offset="1" stopColor="#202629" />
        </linearGradient>
        <linearGradient id="wheel-grip" x1="0" x2="0" y1="0" y2="1">
          <stop stopColor="#2f373a" />
          <stop offset=".55" stopColor="#14181a" />
          <stop offset="1" stopColor="#0a0c0d" />
        </linearGradient>
        <linearGradient id="wheel-metal" x1="0" x2="0" y1="0" y2="1">
          <stop stopColor="#8c999e" />
          <stop offset=".22" stopColor="#4b565a" />
          <stop offset=".5" stopColor="#262e31" />
          <stop offset="1" stopColor="#111618" />
        </linearGradient>
        <radialGradient id="wheel-hub" cx=".45" cy=".35" r=".75">
          <stop stopColor="#353f43" />
          <stop offset=".65" stopColor="#151b1d" />
          <stop offset="1" stopColor="#0a0d0e" />
        </radialGradient>
        <linearGradient id="wheel-sheen" x1="0" x2="0" y1="0" y2="1">
          <stop stopColor="#fff" stopOpacity=".22" />
          <stop offset=".4" stopColor="#fff" stopOpacity="0" />
        </linearGradient>
      </defs>
      <g
        className="wheel-rotor"
        style={{ transform: 'rotate(var(--wheel-rotation, 0deg))', transformOrigin: '300px 300px' }}
      >
        {/* Spokes (behind the rim) */}
        <path
          d="M234 282 C180 276 120 272 72 274 Q60 300 70 334 C120 330 180 326 236 324 Z"
          fill="url(#wheel-metal)"
          stroke="#0a0d0e"
          strokeWidth="3"
        />
        <path
          d="M366 282 C420 276 480 272 528 274 Q540 300 530 334 C480 330 420 326 364 324 Z"
          fill="url(#wheel-metal)"
          stroke="#0a0d0e"
          strokeWidth="3"
        />
        <path d="M276 356 L262 520 H338 L324 356 Z" fill="url(#wheel-metal)" stroke="#0a0d0e" strokeWidth="3" />
        <path d="M284 372 L274 512 H326 L316 372 Z" fill="#0c1011" opacity=".55" />

        {/* Spoke controls (decorative) */}
        <g className="wheel-controls" aria-hidden="true">
          <rect x="128" y="286" width="58" height="30" rx="9" fill="#0e1214" stroke="#3d474b" strokeWidth="2" />
          <circle cx="146" cy="301" r="5" fill="#59666b" />
          <circle cx="168" cy="301" r="5" fill="#59666b" />
          <rect x="414" y="286" width="58" height="30" rx="9" fill="#0e1214" stroke="#3d474b" strokeWidth="2" />
          <path d="M432 301h12M438 295v12" stroke="#59666b" strokeWidth="3" strokeLinecap="round" />
          <path d="M456 301h10" stroke="#59666b" strokeWidth="3" strokeLinecap="round" />
        </g>

        {/* Rim */}
        <path d={rimPath} fill="none" stroke="#020303" strokeWidth="64" strokeLinejoin="round" />
        <path d={rimPath} fill="none" stroke="url(#wheel-leather)" strokeWidth="50" strokeLinejoin="round" />
        <path d={arc(rimRadius, -62, -28)} fill="none" stroke="url(#wheel-grip)" strokeWidth="56" strokeLinecap="round" />
        <path d={arc(rimRadius, 28, 62)} fill="none" stroke="url(#wheel-grip)" strokeWidth="56" strokeLinecap="round" />
        <path
          d={arc(rimRadius - 1, -110, -66)}
          fill="none"
          stroke="#c8d2d4"
          strokeOpacity=".22"
          strokeWidth="1.5"
          strokeDasharray="1.5 6"
        />
        <path
          d={arc(rimRadius - 1, 66, 110)}
          fill="none"
          stroke="#c8d2d4"
          strokeOpacity=".22"
          strokeWidth="1.5"
          strokeDasharray="1.5 6"
        />
        <path d={arc(rimRadius + 14, -70, 70)} fill="none" stroke="url(#wheel-sheen)" strokeWidth="10" strokeLinecap="round" />
        <path
          className="wheel-stripe"
          d={arc(rimRadius, -4, 4)}
          fill="none"
          stroke="var(--accent)"
          strokeWidth="50"
        />

        {/* Hub with monogram */}
        <circle cx="300" cy="300" r="74" fill="#050708" />
        <circle cx="300" cy="300" r="68" fill="url(#wheel-hub)" stroke="#3a4448" strokeWidth="2" />
        <circle cx="300" cy="300" r="52" fill="none" stroke="#000" strokeOpacity=".45" strokeWidth="3" />
        <path
          d="M318 282a26 26 0 1 0 0 36"
          fill="none"
          stroke="#c3ced1"
          strokeOpacity=".82"
          strokeWidth="9"
          strokeLinecap="round"
        />
        <path
          d="M318 282a26 26 0 1 0 0 36"
          fill="none"
          stroke="var(--accent)"
          strokeOpacity=".5"
          strokeWidth="2"
          strokeLinecap="round"
          transform="translate(0 1.5)"
        />
      </g>
    </>
  );
}
