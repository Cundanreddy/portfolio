import { useId, useState } from 'react';
import { FiCoffee, FiCopy, FiCheck, FiSmartphone } from 'react-icons/fi';
import { wishlistConfig } from '../../data/wishlist';
import { formatMoney, paypalLink, tipPageUrl, upiId, upiLink } from './payment';

interface ContributePanelProps {
  /** Used as the payment note, e.g. the gift name. */
  note: string;
  /** Amount still needed; offered as a quick pick. */
  remaining?: number;
  /** True when nothing has been contributed yet. */
  wholeGift?: boolean;
}

const MIN_AMOUNT = 1;
const MAX_AMOUNT = 1_000_000;

export default function ContributePanel({ note, remaining, wholeGift = false }: ContributePanelProps) {
  const inputId = useId();
  const [amount, setAmount] = useState(wishlistConfig.presetAmounts[1] ?? 500);
  const [copied, setCopied] = useState(false);

  const presets = [...wishlistConfig.presetAmounts];
  if (remaining && remaining > 0 && !presets.includes(remaining)) presets.push(remaining);

  const valid = Number.isFinite(amount) && amount >= MIN_AMOUNT && amount <= MAX_AMOUNT;
  const upi = valid ? upiLink(amount, `Gift: ${note}`) : null;
  const paypal = valid ? paypalLink(amount) : null;

  const copyUpi = async () => {
    if (!upiId) return;
    try {
      await navigator.clipboard.writeText(upiId);
      setCopied(true);
      window.setTimeout(() => setCopied(false), 2000);
    } catch {
      setCopied(false);
    }
  };

  return (
    <div className="gift-contribute">
      <div className="gift-amounts" role="group" aria-label="Quick amounts">
        {presets.map((preset) => (
          <button
            key={preset}
            type="button"
            className="gift-chip"
            aria-pressed={amount === preset}
            onClick={() => setAmount(preset)}
          >
            {preset === remaining ? `${wholeGift ? 'Whole gift' : 'The rest'} · ${formatMoney(preset)}` : formatMoney(preset)}
          </button>
        ))}
      </div>

      <label className="gift-amount-field" htmlFor={inputId}>
        <span>Your amount ({wishlistConfig.currency})</span>
        <input
          id={inputId}
          type="number"
          inputMode="numeric"
          min={MIN_AMOUNT}
          max={MAX_AMOUNT}
          step={1}
          value={Number.isFinite(amount) ? amount : ''}
          onChange={(event) => setAmount(event.target.valueAsNumber)}
          aria-invalid={!valid}
        />
      </label>

      <div className="gift-pay">
        {upiId && (
          upi ? (
            <a className="gift-pay-button gift-pay-primary" href={upi}>
              <FiSmartphone aria-hidden="true" />
              Pay {formatMoney(amount)} via UPI
            </a>
          ) : (
            <span className="gift-pay-button gift-pay-primary" aria-disabled="true">Enter an amount</span>
          )
        )}
        {paypal && (
          <a className="gift-pay-button" href={paypal} target="_blank" rel="noopener noreferrer">
            PayPal {formatMoney(amount)}
          </a>
        )}
        {tipPageUrl && (
          <a className="gift-pay-button" href={tipPageUrl} target="_blank" rel="noopener noreferrer">
            <FiCoffee aria-hidden="true" />
            Tip page
          </a>
        )}
      </div>

      {upiId && (
        <p className="gift-upi-note">
          On a computer? Pay to UPI ID <code>{upiId}</code> from any UPI app.
          <button type="button" className="gift-copy" onClick={copyUpi} aria-live="polite">
            {copied ? <FiCheck aria-hidden="true" /> : <FiCopy aria-hidden="true" />}
            {copied ? 'Copied' : 'Copy'}
          </button>
        </p>
      )}
    </div>
  );
}
