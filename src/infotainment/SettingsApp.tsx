import AudioSettings from '../audio/AudioSettings';
import { useEngineAudio } from '../audio/useEngineAudio';

export default function SettingsApp() {
  const { audioError } = useEngineAudio();

  return (
    <section className="p-6 text-[var(--color-text)]" aria-labelledby="app-title">
      <h1 id="app-title" className="text-3xl font-bold">
        Settings
      </h1>
      <AudioSettings />
      {audioError && (
        <p className="mt-4 text-sm text-red-600" role="alert">
          {audioError}
        </p>
      )}
      <p className="mt-6">TODO: Additional vehicle and display settings.</p>
    </section>
  );
}
