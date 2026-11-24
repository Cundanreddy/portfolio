import React from 'react';
import { Outlet } from 'react-router-dom';
import AudioProvider from '../audio/AudioProvider';
import CockpitStage from '../cockpit/CockpitStage';
import InfotainmentShell from '../infotainment/InfotainmentShell';
import { InfotainmentProvider } from '../infotainment/InfotainmentProvider';

const MainLayout: React.FC = () => {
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