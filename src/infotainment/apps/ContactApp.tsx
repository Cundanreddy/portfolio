import { useEffect, useRef, useState } from 'react';
import { FiCheck, FiCopy, FiMail, FiPhone } from 'react-icons/fi';
import { contacts, emailAddress } from '../../data/contacts';
import { shouldReduceMotion } from '../../theme/uiPreferences';
import EmptyState from './EmptyState';

export default function ContactApp() {
  const [toast, setToast] = useState('');
  const [dialing, setDialing] = useState(false);
  const toastTimer = useRef<number | null>(null);
  const dialTimer = useRef<number | null>(null);

  useEffect(() => () => {
    if (toastTimer.current !== null) window.clearTimeout(toastTimer.current);
    if (dialTimer.current !== null) window.clearTimeout(dialTimer.current);
  }, []);

  const showToast = (message: string) => {
    setToast(message);
    if (toastTimer.current !== null) window.clearTimeout(toastTimer.current);
    toastTimer.current = window.setTimeout(() => {
      setToast('');
      toastTimer.current = null;
    }, 3500);
  };

  const copyValue = async (value: string) => {
    try {
      await navigator.clipboard.writeText(value);
      showToast('Copied to clipboard.');
    } catch (error) {
      console.error('Unable to copy contact information.', error);
      showToast('Copy failed. Check clipboard permissions and try again.');
    }
  };

  const startEmailDial = () => {
    if (dialing) return;
    setDialing(true);
    const delay = shouldReduceMotion() ? 0 : 650;
    dialTimer.current = window.setTimeout(() => {
      dialTimer.current = null;
      window.location.href = `mailto:${emailAddress}`;
    }, delay);
  };

  return (
    <section className="portfolio-app contact-app" aria-labelledby="contact-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">COMMUNICATIONS / OPEN CHANNEL</p>
          <h2 id="contact-heading">Contact</h2>
        </div>
      </header>
      {contacts.length ? (
        <div className="contact-grid">
          {contacts.map(({ id, label, value, href, copyValue: copied }) => (
            <article className="contact-card" key={id}>
              <span className="contact-card-type">{label}</span>
              <a
                href={href}
                target={href.startsWith('http') ? '_blank' : undefined}
                rel={href.startsWith('http') ? 'noreferrer' : undefined}
              >
                {value}
              </a>
              {copied && (
                <button
                  type="button"
                  className="app-secondary-button contact-copy"
                  onClick={() => void copyValue(copied)}
                  aria-label={`Copy ${label.toLowerCase()} to clipboard`}
                >
                  <FiCopy aria-hidden="true" />
                  Copy
                </button>
              )}
            </article>
          ))}
        </div>
      ) : (
        <EmptyState title="No contact methods listed" message="Add contact details in src/data/contacts.ts." />
      )}
      <section className={`contact-dial${dialing ? ' is-dialing' : ''}`} aria-labelledby="contact-dial-title">
        <div className="contact-dial-copy">
          <p className="app-eyebrow">DIRECT LINE</p>
          <h3 id="contact-dial-title">Start a conversation</h3>
          <p>Opens your email app with a new message addressed to {emailAddress}.</p>
        </div>
        <button
          type="button"
          className="app-action-button contact-call-button"
          onClick={startEmailDial}
          disabled={dialing}
        >
          {dialing ? <FiMail aria-hidden="true" /> : <FiPhone aria-hidden="true" />}
          {dialing ? 'Connecting…' : 'Call me'}
        </button>
        <span className="contact-dial-display" aria-hidden="true">
          {dialing ? 'DIALING EMAIL…' : 'READY'}
        </span>
      </section>
      <div className="contact-toast" role="status" aria-live="polite">
        {toast && (
          <>
            {toast.startsWith('Copied') && <FiCheck aria-hidden="true" />}
            {toast}
          </>
        )}
      </div>
    </section>
  );
}
