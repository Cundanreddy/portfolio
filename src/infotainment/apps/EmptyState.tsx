interface EmptyStateProps {
  title: string;
  message: string;
}

export default function EmptyState({ title, message }: EmptyStateProps) {
  return (
    <div className="app-empty-state" role="status">
      <strong>{title}</strong>
      <p>{message}</p>
    </div>
  );
}
