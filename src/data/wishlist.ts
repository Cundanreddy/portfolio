/**
 * Wishlist / gift fund content. Edit this file to add, remove or update gifts.
 *
 * This site is static (GitHub Pages), so contributions are NOT tracked
 * automatically. After someone contributes, update `raised` for that item by
 * hand and redeploy.
 *
 * Fields that still contain "TODO:" are shown in dev only and hidden from
 * visitors in production builds.
 */

export interface WishlistItem {
  id: string;
  name: string;
  /** Short reason or note shown under the name. */
  description: string;
  /** Target price, in `wishlistConfig.currency`. */
  price: number;
  /** Amount already contributed (update by hand). */
  raised: number;
  /** Optional image: an absolute URL, or a file placed in public/wishlist/ (e.g. "wishlist/camera.jpg"). */
  image?: string;
  /** Optional link to the product page. */
  link?: string;
  priority?: 'high' | 'medium' | 'low';
}

export interface WishlistConfig {
  /** ISO currency code used for prices and contribution amounts. */
  currency: string;
  /** Locale used to format amounts. */
  locale: string;
  /** Quick-pick contribution amounts. */
  presetAmounts: number[];
  intro: string;
  /** Payment methods. Leave a value empty ('') or as TODO to hide that method. */
  payment: {
    /** UPI ID (VPA), e.g. "name@okbank". Opens UPI apps on phones with the amount filled in. */
    upiId: string;
    /** Name shown in the UPI app as the payee. */
    upiPayeeName: string;
    /** PayPal.me username (the part after paypal.me/). Amount is filled in automatically. */
    paypalMeUsername: string;
    /** Full Buy Me a Coffee / Ko-fi page URL. Visitors choose the amount there. */
    tipPageUrl: string;
  };
}

export const wishlistConfig: WishlistConfig = {
  currency: 'INR',
  locale: 'en-IN',
  presetAmounts: [100, 500, 1000, 2500],
  intro:
    'TODO: Write a short note for visitors, e.g. why you made this list and a thank-you.',
  payment: {
    upiId: 'TODO: your-upi-id@bank',
    upiPayeeName: 'Cundaneswara Reddy',
    paypalMeUsername: 'TODO: paypal-username',
    tipPageUrl: 'TODO: https://buymeacoffee.com/your-page',
  },
};

export const wishlistItems: WishlistItem[] = [
  {
    id: 'item-1',
    name: 'TODO: Add a gift name',
    description: 'TODO: Add why you want it',
    price: 5000,
    raised: 0,
    priority: 'high',
  },
  {
    id: 'item-2',
    name: 'TODO: Add another gift',
    description: 'TODO: Add a short note',
    price: 12000,
    raised: 0,
    priority: 'medium',
  },
  {
    id: 'item-3',
    name: 'TODO: Add a third gift',
    description: 'TODO: Add a short note',
    price: 2500,
    raised: 0,
    priority: 'low',
  },
];
