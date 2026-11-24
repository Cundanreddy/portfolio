import React, { useEffect } from 'react';
import { Outlet, useLocation } from 'react-router-dom';
import AudioProvider from '../audio/AudioProvider';
import CockpitStage from '../cockpit/CockpitStage';
import InfotainmentShell from '../infotainment/InfotainmentShell';
import { InfotainmentProvider } from '../infotainment/InfotainmentProvider';
import { appMetadata } from '../data/appMetadata';
import { profile } from '../data/profile';
import { infotainmentApps } from '../infotainment/apps';
import {
  applyUiPreferences,
  readAccentStyle,
  readMotionPreference,
} from '../theme/uiPreferences';

const MainLayout: React.FC = () => {
  const location = useLocation();

  useEffect(() => {
    applyUiPreferences(readAccentStyle(), readMotionPreference());
  }, []);

  useEffect(() => {
    const app = infotainmentApps.find(({ path }) => path === location.pathname);
    document.title = `${app?.title ?? 'Portfolio'} | ${profile.name}`;
    let description = document.querySelector<HTMLMetaElement>(
      'meta[name="description"]',
    );
    if (!description) {
      description = document.createElement('meta');
      description.name = 'description';
      document.head.append(description);
    }
    description.content =
      appMetadata[location.pathname] ?? appMetadata['/'];
  }, [location.pathname]);

  return (
    <AudioProvider>
      <InfotainmentProvider>
        <CockpitStage>
          <InfotainmentShell>
            <Outlet />
          </InfotainmentShell>
        </CockpitStage>
      </InfotainmentProvider>
    </AudioProvider>
  );
};

export default MainLayout; 