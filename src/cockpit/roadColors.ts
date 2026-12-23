import type { WindshieldView } from './windshieldPreference';

export const roadColors: Record<WindshieldView, { mark: string; post: string }> = {
  'mountain-sunset': { mark: '#f3e6c4', post: '#e6dccb' },
  'city-night': { mark: '#d8d2b8', post: '#9aa3b8' },
  'forest-road': { mark: '#efe6bd', post: '#d7d4c6' },
  'coastal-road': { mark: '#fbf3d6', post: '#efe9da' },
  'rainy-road': { mark: '#c9cfcf', post: '#aab3b6' },
};
