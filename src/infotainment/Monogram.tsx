interface MonogramProps {
  className?: string;
  animate?: boolean;
}

/** "C" brand mark used on standby, boot and the wheel hub. */
export default function Monogram({ className = '', animate = false }: MonogramProps) {
  return (
    <svg className={`os-monogram${animate ? ' is-animated' : ''} ${className}`} viewBox="0 0 64 64" aria-hidden="true">
      <circle className="os-monogram-ring" cx="32" cy="32" r="29" pathLength={100} />
      <path className="os-monogram-c" d="M43 21.5a15 15 0 1 0 0 21" pathLength={100} />
    </svg>
  );
}
