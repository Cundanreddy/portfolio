const storageKey = 'portfolio.controlsHint.visible';
type Listener = () => void;
const listeners = new Set<Listener>();

function readPreference(): boolean {
  try {
    const saved = localStorage.getItem(storageKey);
    return saved === null ? true : saved === 'true';
  } catch (error) {
    console.warn('Unable to read controls hint preference.', error);
    return true;
  }
}

let visible = readPreference();

export function getControlsHintVisible(): boolean {
  return visible;
}

export function subscribeControlsHint(listener: Listener): () => void {
  listeners.add(listener);
  return () => listeners.delete(listener);
}

export function setControlsHintVisible(next: boolean): void {
  visible = next;
  try {
    localStorage.setItem(storageKey, String(next));
  } catch (error) {
    console.warn('Unable to save controls hint preference.', error);
  }
  listeners.forEach((listener) => listener());
}
