import { isPlaceholder, showPlaceholders } from '../../data/isPlaceholder';

interface TODOBadgeProps {
  value: string;
}

/** Dev-only marker next to placeholder content. Never rendered in production. */
export default function TODOBadge({ value }: TODOBadgeProps) {
  if (!showPlaceholders || !isPlaceholder(value)) return null;

  return (
    <span className="app-todo-badge" title={value}>
      TODO
    </span>
  );
}
