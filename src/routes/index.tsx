import type { ReactNode } from 'react';
import { createHashRouter } from 'react-router-dom';
import AppWindow from '../infotainment/AppWindow';
import { infotainmentApps } from '../infotainment/apps';
import Launcher from '../infotainment/Launcher';
import ContactApp from '../infotainment/apps/ContactApp';
import MapsApp from '../infotainment/apps/MapsApp';
import MediaApp from '../infotainment/apps/MediaApp';
import ProjectsApp from '../infotainment/apps/ProjectsApp';
import ResumeApp from '../infotainment/apps/ResumeApp';
import SkillsApp from '../infotainment/apps/SkillsApp';
import SettingsApp from '../infotainment/SettingsApp';
import MainLayout from '../layouts/MainLayout';

const appElements: Record<string, ReactNode> = {
  '/resume': <ResumeApp />,
  '/projects': <ProjectsApp />,
  '/skills': <SkillsApp />,
  '/media': <MediaApp />,
  '/contact': <ContactApp />,
  '/maps': <MapsApp />,
  '/settings': <SettingsApp />,
};

const router = createHashRouter([
  {
    path: '/',
    element: <MainLayout />,
    children: [
      {
        index: true,
        element: <Launcher />,
      },
      ...infotainmentApps.map(({ path, title }) => ({
        path: path.slice(1),
        element: (
          <AppWindow title={title}>
            {appElements[path]}
          </AppWindow>
        ),
      })),
    ],
  },
]);

export default router; 