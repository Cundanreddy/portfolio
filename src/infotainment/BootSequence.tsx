import { useEffect, useState } from 'react';
import { shouldReduceMotion } from '../theme/uiPreferences';
import Monogram from './Monogram';

interface BootSequenceProps {
  ignited: boolean;
  onComplete: () => void;
}

export default function BootSequence({ ignited, onComplete }: BootSequenceProps) {
  const [visible, setVisible] = useState(ignited);

  useEffect(() => {
    if (!ignited || !visible) return;
    const timeout = window.setTimeout(() => {
      setVisible(false);
      onComplete();
    }, shouldReduceMotion() ? 600 : 1700);
    return () => window.clearTimeout(timeout);
  }, [ignited, onComplete, visible]);

  if (!visible || !ignited) return null;

  return (
    <button
      className="infotainment-boot"
      type="button"
      aria-label="Skip Cundan OS startup"
      onClick={() => {
        setVisible(false);
        onComplete();
      }}
    >
      <Monogram className="infotainment-boot-mark" animate />
      <span className="infotainment-boot-title">CUNDAN<span>OS</span></span>
      <span className="infotainment-boot-progress" aria-hidden="true" />
    </button>
  );
}
