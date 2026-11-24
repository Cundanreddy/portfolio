interface TODOBadgeProps {
  value: string;
}

export default function TODOBadge({ value }: TODOBadgeProps) {
  if (!value.includes('TODO:')) return null;

  return (
    <span className="app-todo-badge" title={value}>
      TODO
    </span>
  );
}
