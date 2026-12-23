import type { WindshieldView } from './windshieldPreference';
import {
  hillsPath,
  horizonY,
  ridgePath,
  roadEdgePath,
  roadPath,
  sceneHeight,
  sceneWidth,
  seeded,
  skyline,
  stars,
  vanishX,
} from './sceneGeometry';

const W = sceneWidth;
const H = sceneHeight;


function Sky({ id, stops }: { id: string; stops: Array<[number, string]> }) {
  return (
    <>
      <defs>
        <linearGradient id={id} x1="0" x2="0" y1="450" y2={horizonY} gradientUnits="userSpaceOnUse">
          {stops.map(([offset, color]) => <stop key={offset} offset={offset} stopColor={color} />)}
        </linearGradient>
      </defs>
      <rect width={W} height={H} fill={`url(#${id})`} />
    </>
  );
}

function Glow({ cx, cy, r, color, core }: { cx: number; cy: number; r: number; color: string; core: string }) {
  const id = `glow-${cx}-${cy}`;
  return (
    <>
      <defs>
        <radialGradient id={id}>
          <stop stopColor={color} stopOpacity=".55" />
          <stop offset="1" stopColor={color} stopOpacity="0" />
        </radialGradient>
      </defs>
      <circle cx={cx} cy={cy} r={r * 5} fill={`url(#${id})`} />
      <circle cx={cx} cy={cy} r={r} fill={core} />
    </>
  );
}

function Haze({ color, opacity = 0.5 }: { color: string; opacity?: number }) {
  const id = `haze-${color.slice(1)}`;
  return (
    <>
      <defs>
        <linearGradient id={id} x1="0" x2="0" y1="0" y2="1">
          <stop stopColor={color} stopOpacity="0" />
          <stop offset=".7" stopColor={color} stopOpacity={opacity} />
          <stop offset="1" stopColor={color} stopOpacity="0" />
        </linearGradient>
      </defs>
      <rect y={horizonY - 120} width={W} height="150" fill={`url(#${id})`} />
    </>
  );
}

function Road({ surface, edge }: { surface: string; edge: string }) {
  return (
    <>
      <path d={roadPath} fill={surface} />
      <path d={roadEdgePath} stroke={edge} strokeWidth="4" opacity=".55" fill="none" />
    </>
  );
}

const sunsetFar = ridgePath(3, 770, 150);
const sunsetMid = ridgePath(11, 795, 85);
const sunsetNear = hillsPath(5, 812, 34);
const cityStars = stars(7, 90, 470, 700);
const cityFar = skyline(17, 806, 30, 90);
const cityNear = skyline(29, 806, 50, 165);
const cityWindows = (() => {
  const random = seeded(41);
  return cityNear.flatMap((block) =>
    Array.from({ length: Math.floor(block.h / 16) }, () => ({
      x: block.x + 8 + random() * Math.max(block.w - 22, 1),
      y: block.y + 10 + random() * (block.h - 24),
      lit: random() > 0.45,
    })),
  );
})();
const forestHills = hillsPath(2, 790, 90);
const forestTrees = (() => {
  const random = seeded(23);
  return Array.from({ length: 70 }, () => {
    const x = random() * W;
    const distanceFromRoad = Math.abs(x - vanishX);
    const h = 40 + (distanceFromRoad / 1600) * 220 + random() * 60;
    return distanceFromRoad < 140 ? null : { x, h, w: h * 0.34 };
  }).filter((tree): tree is { x: number; h: number; w: number } => tree !== null);
})();
const coastCliffs = ridgePath(19, 790, 110);
const rainHills = hillsPath(9, 800, 70);
const rainDrops = stars(53, 40, 470, 1000);

function MountainSunset() {
  return (
    <>
      <Sky id="sky-sunset" stops={[[0, '#2f4f80'], [0.45, '#8f7fa0'], [0.75, '#ec9f6c'], [1, '#ffd49a']]} />
      <Glow cx={1330} cy={655} r={46} color="#ffd08a" core="#fff1c8" />
      <path d={sunsetFar} fill="#7d7f86" opacity=".78" />
      <Haze color="#ffcf9c" opacity={0.45} />
      <path d={sunsetMid} fill="#58625f" />
      <path d={sunsetNear} fill="#3a4540" />
      <rect y={horizonY + 8} width={W} height={H} fill="#2a302b" />
      <Road surface="#3b3a37" edge="#e7dcc2" />
    </>
  );
}

function CityNight() {
  return (
    <>
      <Sky id="sky-city" stops={[[0, '#050a1a'], [0.6, '#141c36'], [1, '#5b4362']]} />
      {cityStars.map((star, index) => (
        <circle key={index} cx={star.x} cy={star.y} r={star.r} fill="#e6ecff" opacity={star.o} />
      ))}
      <Glow cx={1380} cy={590} r={28} color="#c7d3ff" core="#eef1ff" />
      <g fill="#1a2140">{cityFar.map((b, i) => <rect key={i} x={b.x} y={b.y} width={b.w} height={b.h} />)}</g>
      <Haze color="#a26a8a" opacity={0.35} />
      <g fill="#0c1124">{cityNear.map((b, i) => <rect key={i} x={b.x} y={b.y} width={b.w} height={b.h} />)}</g>
      <g fill="#ffd27a">
        {cityWindows.filter((w) => w.lit).map((w, i) => <rect key={i} x={w.x} y={w.y} width="7" height="9" opacity=".85" />)}
      </g>
      <rect y={horizonY + 6} width={W} height={H} fill="#11141c" />
      <Road surface="#1b1f27" edge="#a9b0c4" />
    </>
  );
}

function ForestRoad() {
  return (
    <>
      <Sky id="sky-forest" stops={[[0, '#6d9fa6'], [0.7, '#b9c9a4'], [1, '#dcd9aa']]} />
      <path d={forestHills} fill="#5d7a5e" opacity=".85" />
      <Haze color="#dfe6c4" opacity={0.4} />
      <rect y={horizonY + 4} width={W} height={H} fill="#2f4532" />
      <g fill="#1d3426">
        {forestTrees.map((tree, i) => (
          <path key={i} d={`M${tree.x} ${horizonY + 10 - tree.h}L${tree.x + tree.w / 2} ${horizonY + 12}H${tree.x - tree.w / 2}Z`} />
        ))}
      </g>
      <Road surface="#41453e" edge="#d8d2b0" />
    </>
  );
}

function CoastalRoad() {
  return (
    <>
      <Sky id="sky-coast" stops={[[0, '#3f8fc0'], [0.7, '#9fd3d6'], [1, '#f2dcae']]} />
      <Glow cx={1300} cy={620} r={44} color="#fff0b8" core="#fff8de" />
      <rect y={horizonY - 30} width={1500} height="60" fill="#2f7f96" />
      <path d={`M0 ${horizonY - 30}H1500`} stroke="#d7f1f3" strokeWidth="3" opacity=".5" />
      <path d={coastCliffs} fill="#4b7a62" transform="translate(1500 0) scale(.55 1)" />
      <Haze color="#e9f4ef" opacity={0.35} />
      <rect y={horizonY + 4} width={W} height={H} fill="#6c6650" />
      <Road surface="#55534a" edge="#f4ecd3" />
    </>
  );
}

function RainyRoad() {
  return (
    <>
      <Sky id="sky-rain" stops={[[0, '#36444f'], [0.7, '#5f6c74'], [1, '#8b918d']]} />
      <path d={rainHills} fill="#46524e" opacity=".8" />
      <Haze color="#a8b0ae" opacity={0.6} />
      <rect y={horizonY + 4} width={W} height={H} fill="#1f2628" />
      <Road surface="#262d30" edge="#9aa4a6" />
      <path d={roadPath} fill="#9fb3bd" opacity=".08" />
      <g stroke="#dfeaf0" strokeWidth="2.5" opacity=".28" strokeLinecap="round">
        {rainDrops.map((d, i) => <path key={i} d={`M${d.x} ${d.y}l-14 52`} />)}
      </g>
      <g fill="none" stroke="#e8f2f6" strokeOpacity=".3">
        {rainDrops.slice(0, 18).map((d, i) => <circle key={i} cx={(d.x * 1.3) % W} cy={d.y} r={d.r * 4} />)}
      </g>
    </>
  );
}

export function WindshieldScene({ view }: { view: WindshieldView }) {
  switch (view) {
    case 'city-night':
      return <CityNight />;
    case 'forest-road':
      return <ForestRoad />;
    case 'coastal-road':
      return <CoastalRoad />;
    case 'rainy-road':
      return <RainyRoad />;
    default:
      return <MountainSunset />;
  }
}
