interface WheelArtworkProps {
  rotation: number;
}

export default function WheelArtwork({ rotation }: WheelArtworkProps) {
  return (
    <>
      <defs>
        <linearGradient id="wheel-leather" x1="0" x2="1" y1="0" y2="1">
          <stop stopColor="#454e51" />
          <stop offset=".42" stopColor="#090c0d" />
          <stop offset="1" stopColor="#252d30" />
        </linearGradient>
        <linearGradient id="wheel-metal" x1="0" x2="0" y1="0" y2="1">
          <stop stopColor="#647277" />
          <stop offset=".45" stopColor="#1c2528" />
          <stop offset="1" stopColor="#080b0c" />
        </linearGradient>
        <radialGradient id="wheel-hub">
          <stop stopColor="#3b464a" />
          <stop offset="1" stopColor="#111719" />
        </radialGradient>
      </defs>
      <g transform={`rotate(${rotation} 300 300)`}>
        <circle cx="300" cy="300" r="248" fill="none" stroke="#030405" strokeWidth="74" />
        <circle cx="300" cy="300" r="248" fill="none" stroke="url(#wheel-leather)" strokeWidth="52" />
        <circle
          cx="300"
          cy="300"
          r="224"
          fill="none"
          stroke="#bdc7c9"
          strokeOpacity=".36"
          strokeWidth="2"
          strokeDasharray="1 7"
        />
        <path
          d="M66 197Q74 166 100 157M534 197Q526 166 500 157"
          fill="none"
          stroke="#d3dcde"
          strokeOpacity=".45"
          strokeWidth="3"
          strokeDasharray="2 7"
        />
        <path
          d="m105 213 102 36 22 100-77 63Q92 329 105 213ZM495 213l-102 36-22 100 77 63q60-83 47-199Z"
          fill="url(#wheel-metal)"
          stroke="#647176"
          strokeWidth="6"
        />
        <path d="M218 300h164l-22 99H240Z" fill="url(#wheel-leather)" stroke="#6b787c" strokeWidth="5" />
        <path d="m240 399 120 0 47 97q-107 50-214 0Z" fill="url(#wheel-hub)" stroke="#536166" strokeWidth="6" />
        <path d="M263 437h74M257 448h86" stroke="#c3d0d2" strokeOpacity=".55" strokeWidth="2" />
        <circle cx="300" cy="470" r="31" fill="#101719" stroke="#69777b" strokeWidth="4" />
        <circle cx="300" cy="470" r="22" fill="#182326" stroke="var(--accent)" strokeOpacity=".8" strokeWidth="2" />
        <path d="M289 467v-6a11 11 0 0 1 22 0v6" fill="none" stroke="#a9c5ca" strokeWidth="2.5" />
        <rect x="287" y="466" width="26" height="17" rx="4" fill="#a9c5ca" />
        <text x="300" y="494" fill="#a8bdc1" fontFamily="monospace" fontSize="8" textAnchor="middle">
          START
        </text>
      </g>
    </>
  );
}
