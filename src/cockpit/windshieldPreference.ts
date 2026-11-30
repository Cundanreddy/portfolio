export type WindshieldView =
  | 'mountain-sunset'
  | 'city-night'
  | 'forest-road'
  | 'coastal-road'
  | 'rainy-road';

export const windshieldViewOptions: { value: WindshieldView; label: string }[] = [
  { value: 'mountain-sunset', label: 'Mountain highway at sunset' },
  { value: 'city-night', label: 'City skyline at night' },
  { value: 'forest-road', label: 'Forest road' },
  { value: 'coastal-road', label: 'Coastal road' },
  { value: 'rainy-road', label: 'Rainy road' },
];

const storageKey = 'portfolio.windshieldView';
const listeners = new Set<() => void>();

function readPreference(): WindshieldView {
  try {
    const saved = localStorage.getItem(storageKey);
    return windshieldViewOptions.some((option) => option.value === saved)
      ? saved as WindshieldView
      : 'mountain-sunset';
  } catch (error) {
    console.warn('Unable to read windshield preference.', error);
    return 'mountain-sunset';
  }
}

let view = readPreference();

export function getWindshieldView(): WindshieldView {
  return view;
}

export function subscribeWindshieldView(listener: () => void): () => void {
  listeners.add(listener);
  return () => listeners.delete(listener);
}

export function setWindshieldView(next: WindshieldView): void {
  view = next;
  try {
    localStorage.setItem(storageKey, next);
  } catch (error) {
    console.warn('Unable to save windshield preference.', error);
  }
  listeners.forEach((listener) => listener());
}
