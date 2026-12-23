import {
  FiBarChart2,
  FiBriefcase,
  FiFileText,
  FiImage,
  FiMap,
  FiPhone,
  FiSettings,
} from 'react-icons/fi';
import type { IconType } from 'react-icons';

export interface InfotainmentApp {
  path: string;
  title: string;
  /** One-line description shown on launcher tiles. */
  caption: string;
  Icon: IconType;
  /** Icon tint (CarPlay-style colour coding). */
  tint: string;
}

export const infotainmentApps: InfotainmentApp[] = [
  { path: '/resume', title: 'Resume', caption: 'Experience & education', Icon: FiFileText, tint: '#ff8a3d' },
  { path: '/projects', title: 'Projects', caption: 'Build log', Icon: FiBriefcase, tint: '#5b9dff' },
  { path: '/skills', title: 'Skills', caption: 'Diagnostics', Icon: FiBarChart2, tint: '#a78bfa' },
  { path: '/maps', title: 'Maps', caption: 'Career route', Icon: FiMap, tint: '#2dd4bf' },
  { path: '/contact', title: 'Phone', caption: 'Get in touch', Icon: FiPhone, tint: '#4ade80' },
  { path: '/media', title: 'Media', caption: 'Now playing', Icon: FiImage, tint: '#f472b6' },
  { path: '/settings', title: 'Settings', caption: 'Theme & audio', Icon: FiSettings, tint: '#94a3b8' },
];
