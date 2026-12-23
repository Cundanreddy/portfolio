import { isVisibleContent, isPlaceholder } from '../../data/isPlaceholder';
import { wishlistConfig } from '../../data/wishlist';

const { currency, locale, payment } = wishlistConfig;

/** A configured value that is safe to use for a real link (never a TODO). */
function configured(value: string): string | null {
  return value && !isPlaceholder(value) ? value.trim() : null;
}

export const upiId = configured(payment.upiId);
export const paypalUser = configured(payment.paypalMeUsername);
export const tipPageUrl = configured(payment.tipPageUrl);
export const hasPaymentMethod = Boolean(upiId || paypalUser || tipPageUrl);
/** In dev, show which methods still need filling in. */
export const missingMethods = [
  ['UPI ID', payment.upiId],
  ['PayPal.me username', payment.paypalMeUsername],
  ['tip page URL', payment.tipPageUrl],
].filter(([, value]) => !configured(value)).map(([label]) => label);

const formatter = new Intl.NumberFormat(locale, {
  style: 'currency',
  currency,
  maximumFractionDigits: 0,
});

export const formatMoney = (amount: number) => formatter.format(amount);

export function upiLink(amount: number, note: string): string | null {
  if (!upiId) return null;
  const params = new URLSearchParams({
    pa: upiId,
    pn: payment.upiPayeeName,
    am: amount.toFixed(2),
    cu: currency,
    tn: note.slice(0, 50),
  });
  return `upi://pay?${params.toString()}`;
}

export function paypalLink(amount: number): string | null {
  if (!paypalUser) return null;
  return `https://paypal.me/${encodeURIComponent(paypalUser)}/${Math.round(amount)}${currency}`;
}

/** Resolve an item image: absolute URLs pass through, others are served from public/. */
export function imageUrl(image: string | undefined): string | null {
  if (!isVisibleContent(image)) return null;
  if (/^https?:\/\//.test(image)) return image;
  return `${import.meta.env.BASE_URL}${image.replace(/^\//, '')}`;
}
