import { useEffect, useRef, useState, type CSSProperties } from 'react';
import { FiCheck, FiCopy, FiGithub, FiLinkedin, FiMail, FiPhone, FiSend } from 'react-icons/fi';
import { contacts, emailAddress } from '../../data/contacts';
import EmptyState from './EmptyState';
import './contact.css';

const icons = { email: FiMail, phone: FiPhone, linkedin: FiLinkedin, github: FiGithub } as const;
const tints = { email: '#ff8a3d', phone: '#4ade80', linkedin: '#5b9dff', github: '#cbd5e1' } as const;

export default function ContactApp() {
  const [toast, setToast] = useState('');
  const toastTimer = useRef<number | null>(null);

  useEffect(() => () => {
    if (toastTimer.current !== null) window.clearTimeout(toastTimer.current);
  }, []);

  const showToast = (message: string) => {
    setToast(message);
    if (toastTimer.current !== null) window.clearTimeout(toastTimer.current);
    toastTimer.current = window.setTimeout(() => {
      setToast('');
      toastTimer.current = null;
    }, 2800);
  };

  const copyValue = async (label: string, value: string) => {
    try {
      await navigator.clipboard.writeText(value);
      showToast(`${label} copied`);
    } catch (error) {
      console.error('Unable to copy contact information.', error);
      showToast('Copy failed. Check clipboard permissions.');
    }
  };

  return (
    <section className="portfolio-app contact-app" aria-labelledby="contact-heading">
      <header className="contact-hero">
        <div>
          <p className="app-eyebrow">Communications</p>
          <h2 id="contact-heading">Let&apos;s talk</h2>
          <p>Reach out by email, phone or the links below.</p>
        </div>
        <a className="app-action-button" href={`mailto:${emailAddress}`}>
          <FiSend aria-hidden="true" />
          Email me
        </a>
      </header>
      {contacts.length ? (
        <ul className="contact-grid">
          {contacts.map(({ id, label, value, href, copyValue: copyable }) => {
            const Icon = icons[id];
            const external = href.startsWith('http');
            return (
              <li className="contact-card" key={id} style={{ '--tile-tint': tints[id] } as CSSProperties}>
                <a
                  className="contact-card-link"
                  href={href}
                  target={external ? '_blank' : undefined}
                  rel={external ? 'noreferrer' : undefined}
                >
                  <span className="contact-card-icon">
                    <Icon aria-hidden="true" />
                  </span>
                  <span className="contact-card-copy">
                    <span className="contact-card-type">{label}</span>
                    <span className="contact-card-value">{value}</span>
                  </span>
                </a>
                {copyable && (
                  <button
                    type="button"
                    className="infotainment-icon-button contact-copy"
                    onClick={() => void copyValue(label, copyable)}
                    aria-label={`Copy ${label.toLowerCase()} to clipboard`}
                  >
                    <FiCopy aria-hidden="true" />
                  </button>
                )}
              </li>
            );
          })}
        </ul>
      ) : (
        <EmptyState title="No contact methods listed" message="Contact details are on their way." />
      )}
      <div role="status" aria-live="polite">
        {toast && (
          <span className="app-toast">
            {toast.endsWith('copied') && <FiCheck aria-hidden="true" />}
            {toast}
          </span>
        )}
      </div>
    </section>
  );
}
