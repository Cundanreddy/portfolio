import { useState } from 'react';
import { FiExternalLink, FiGift } from 'react-icons/fi';
import { isVisibleContent } from '../../data/isPlaceholder';
import type { WishlistItem } from '../../data/wishlist';
import ContributePanel from './ContributePanel';
import { formatMoney, hasPaymentMethod, imageUrl } from './payment';

const priorityLabel = { high: 'Top pick', medium: 'Would love', low: 'Nice to have' } as const;

export default function GiftCard({ item }: { item: WishlistItem }) {
  const [open, setOpen] = useState(false);
  const raised = Math.max(0, item.raised);
  const progress = item.price > 0 ? Math.min(1, raised / item.price) : 0;
  const remaining = Math.max(0, item.price - raised);
  const funded = remaining === 0;
  const image = imageUrl(item.image);
  const panelId = `gift-panel-${item.id}`;

  return (
    <article className={`gift-card${funded ? ' is-funded' : ''}`} aria-labelledby={`gift-${item.id}`}>
      <div className="gift-media">
        {image ? (
          <img src={image} alt="" loading="lazy" decoding="async" />
        ) : (
          <FiGift aria-hidden="true" />
        )}
        {item.priority && <span className="gift-priority">{priorityLabel[item.priority]}</span>}
      </div>

      <div className="gift-body">
        <h3 id={`gift-${item.id}`}>{item.name}</h3>
        {isVisibleContent(item.description) && <p className="gift-desc">{item.description}</p>}

        <div className="gift-progress">
          <div
            className="gift-bar"
            role="progressbar"
            aria-label={`Funding for ${item.name}`}
            aria-valuemin={0}
            aria-valuemax={item.price}
            aria-valuenow={Math.min(raised, item.price)}
            aria-valuetext={`${formatMoney(raised)} of ${formatMoney(item.price)}`}
          >
            <span style={{ transform: `scaleX(${progress})` }} />
          </div>
          <p className="gift-figures">
            <strong>{formatMoney(raised)}</strong> of {formatMoney(item.price)}
            <span>{funded ? 'Fully gifted' : `${Math.round(progress * 100)}%`}</span>
          </p>
        </div>

        <div className="gift-actions">
          {funded ? (
            <p className="gift-thanks">Fully gifted. Thank you!</p>
          ) : hasPaymentMethod && (
            <button
              type="button"
              className={open ? 'gift-pay-button' : 'gift-pay-button gift-pay-primary'}
              aria-expanded={open}
              aria-controls={panelId}
              onClick={() => setOpen((value) => !value)}
            >
              {open ? 'Close' : 'Contribute'}
            </button>
          )}
          {isVisibleContent(item.link) && (
            <a className="gift-link" href={item.link} target="_blank" rel="noopener noreferrer">
              View item <FiExternalLink aria-hidden="true" />
            </a>
          )}
        </div>

        {open && !funded && (
          <div id={panelId}>
            <ContributePanel note={item.name} remaining={remaining} wholeGift={raised === 0} />
          </div>
        )}
      </div>
    </article>
  );
}
