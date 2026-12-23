import { useEffect } from 'react';
import { Link } from 'react-router-dom';
import { FiArrowLeft, FiHeart } from 'react-icons/fi';
import { profile } from '../../data/profile';
import { isVisibleContent, showPlaceholders } from '../../data/isPlaceholder';
import { wishlistConfig, wishlistItems } from '../../data/wishlist';
import ContributePanel from './ContributePanel';
import GiftCard from './GiftCard';
import { hasPaymentMethod, missingMethods } from './payment';
import './wishlist.css';

const priorityOrder = { high: 0, medium: 1, low: 2 } as const;
const visibleItems = wishlistItems
  .filter((item) => isVisibleContent(item.name))
  .sort((a, b) => {
    const fundedDiff = Number(a.raised >= a.price) - Number(b.raised >= b.price);
    if (fundedDiff !== 0) return fundedDiff;
    return priorityOrder[a.priority ?? 'medium'] - priorityOrder[b.priority ?? 'medium'];
  });

export default function WishlistPage() {
  useEffect(() => {
    document.title = `Wishlist | ${profile.name}`;
  }, []);

  return (
    <div className="wishlist-page">
      <header className="wishlist-topbar">
        <Link className="wishlist-back" to="/">
          <FiArrowLeft aria-hidden="true" />
          Back to cockpit
        </Link>
        <Link className="wishlist-back" to="/plain">Plain resume</Link>
      </header>

      <main id="main-content">
        <header className="wishlist-hero">
          <p className="wishlist-eyebrow">Gift fund</p>
          <h1>{profile.name.split(' ')[0]}&apos;s wishlist</h1>
          {isVisibleContent(wishlistConfig.intro) && <p className="wishlist-intro">{wishlistConfig.intro}</p>}
          <p className="wishlist-how">
            Chip in any amount toward a gift. Every contribution helps, small or big.
          </p>
        </header>

        {showPlaceholders && missingMethods.length > 0 && (
          <p className="wishlist-dev-note" role="note">
            Dev only: add your {missingMethods.join(', ')} in src/data/wishlist.ts.
          </p>
        )}

        {visibleItems.length > 0 ? (
          <section aria-label="Gifts" className="gift-grid">
            {visibleItems.map((item) => <GiftCard key={item.id} item={item} />)}
          </section>
        ) : (
          <p className="wishlist-empty">The wishlist is empty right now. Check back soon.</p>
        )}

        {hasPaymentMethod && (
          <section className="gift-card gift-general" aria-labelledby="gift-general-heading">
            <div className="gift-body">
              <h2 id="gift-general-heading">
                <FiHeart aria-hidden="true" />
                Just send a treat
              </h2>
              <p className="gift-desc">Not sure what to pick? Contribute any amount and I&apos;ll put it toward the list.</p>
              <ContributePanel note="General gift" />
            </div>
          </section>
        )}

        <p className="wishlist-footnote">
          Progress bars are updated by hand, so a recent gift may take a little while to show up.
        </p>
      </main>
    </div>
  );
}
