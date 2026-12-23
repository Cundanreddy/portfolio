/** Resume data uses LaTeX-style "--" for ranges; render it as an en dash. */
export function prettyDashes(value: string): string {
  return value.replace(/\s*--\s*/g, ' – ');
}
