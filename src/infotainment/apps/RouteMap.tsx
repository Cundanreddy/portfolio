interface RouteStop {
  id: string;
  label: string;
}

interface RouteMapProps {
  stops: RouteStop[];
  selectedIndex: number;
  onSelect: (index: number) => void;
}

const width = 800;
const height = 180;

function stopPoint(index: number, count: number) {
  const t = count === 1 ? 0.5 : index / (count - 1);
  return { x: 70 + t * (width - 140), y: height / 2 + Math.sin(t * Math.PI * 1.6 + 0.4) * 42 };
}

/** Stylised navigation map: a winding route through each career waypoint. */
export default function RouteMap({ stops, selectedIndex, onSelect }: RouteMapProps) {
  const points = stops.map((_, index) => stopPoint(index, stops.length));
  const route = points.reduce((path, point, index) => {
    if (index === 0) return `M${point.x} ${point.y}`;
    const previous = points[index - 1];
    const midX = (previous.x + point.x) / 2;
    return `${path} C${midX} ${previous.y} ${midX} ${point.y} ${point.x} ${point.y}`;
  }, '');
  const progress = stops.length > 1 ? selectedIndex / (stops.length - 1) : 1;

  return (
    <div className="route-map">
      <svg viewBox={`0 0 ${width} ${height}`} role="img" aria-label="Career route map">
        <defs>
          <pattern id="route-grid" width="40" height="40" patternUnits="userSpaceOnUse">
            <path d="M40 0H0V40" fill="none" className="route-map-grid" />
          </pattern>
        </defs>
        <rect width={width} height={height} fill="url(#route-grid)" />
        <path d="M0 150Q200 120 380 160T800 130" className="route-map-river" />
        <path d={route} className="route-map-casing" />
        <path d={route} className="route-map-road" />
        <path
          d={route}
          className="route-map-progress"
          pathLength={1}
          strokeDasharray="1"
          strokeDashoffset={1 - progress}
        />
        {points.map((point, index) => (
          <g
            key={stops[index].id}
            className={`route-map-stop${index === selectedIndex ? ' is-selected' : ''}${index <= selectedIndex ? ' is-passed' : ''}`}
            transform={`translate(${point.x} ${point.y})`}
            onClick={() => onSelect(index)}
          >
            <circle r="16" className="route-map-halo" />
            <circle r="7" className="route-map-dot" />
            <text y="-24" textAnchor="middle" className="route-map-label">{stops[index].label}</text>
          </g>
        ))}
      </svg>
    </div>
  );
}
