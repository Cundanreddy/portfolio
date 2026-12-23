/**
 * Placeholder content in src/data/* is marked with "TODO:". It stays visible
 * while developing (so it is easy to find) and is hidden from visitors in
 * production builds.
 */
export const showPlaceholders = import.meta.env.DEV;

export function isPlaceholder(value: string | null | undefined): boolean {
  return typeof value === 'string' && value.includes('TODO:');
}

/** True when the value should be rendered for the current build. */
export function isVisibleContent(value: string | null | undefined): value is string {
  if (!value) return false;
  return showPlaceholders || !isPlaceholder(value);
}
