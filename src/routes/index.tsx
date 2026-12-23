import { lazy, Suspense, type ReactNode } from 'react';
import { createHashRouter } from 'react-router-dom';
import AppWindow from '../infotainment/AppWindow';
import { infotainmentApps } from '../infotainment/apps';
import Launcher from '../infotainment/Launcher';
import MainLayout from '../layouts/MainLayout';

const PlainLayout = lazy(() => import('../layouts/PlainLayout'));
const WishlistPage = lazy(() => import('../pages/wishlist/WishlistPage'));
const ContactApp = lazy(() => import('../infotainment/apps/ContactApp'));
const MapsApp = lazy(() => import('../infotainment/apps/MapsApp'));
const MediaApp = lazy(() => import('../infotainment/apps/MediaApp'));
const ProjectsApp = lazy(() => import('../infotainment/apps/ProjectsApp'));
const ResumeApp = lazy(() => import('../infotainment/apps/ResumeApp'));
const SkillsApp = lazy(() => import('../infotainment/apps/SkillsApp'));
const SettingsApp = lazy(() => import('../infotainment/SettingsApp'));

const appElements: Record<string, ReactNode> = {
  '/resume': <Suspense fallback={null}><ResumeApp /></Suspense>,
  '/projects': <Suspense fallback={null}><ProjectsApp /></Suspense>,
  '/skills': <Suspense fallback={null}><SkillsApp /></Suspense>,
  '/media': <Suspense fallback={null}><MediaApp /></Suspense>,
  '/contact': <Suspense fallback={null}><ContactApp /></Suspense>,
  '/maps': <Suspense fallback={null}><MapsApp /></Suspense>,
  '/settings': <Suspense fallback={null}><SettingsApp /></Suspense>,
};

const router = createHashRouter([
  {
    path: '/plain',
    element: (
      <Suspense fallback={<main className="plain-loading">Loading resume…</main>}>
        <PlainLayout />
      </Suspense>
    ),
  },
  {
    path: '/wishlist',
    element: (
      <Suspense fallback={<main className="plain-loading">Loading wishlist…</main>}>
        <WishlistPage />
      </Suspense>
    ),
  },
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