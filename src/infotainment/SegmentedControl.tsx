import { useId } from 'react';

export interface SegmentOption<T extends string> {
  value: T;
  label: string;
  swatch?: string;
}

interface SegmentedControlProps<T extends string> {
  legend: string;
  description?: string;
  options: ReadonlyArray<SegmentOption<T>>;
  value: T;
  onChange: (value: T) => void;
}

/** Native radio group styled as a segmented control (keyboard: arrow keys). */
export default function SegmentedControl<T extends string>({
  legend,
  description,
  options,
  value,
  onChange,
}: SegmentedControlProps<T>) {
  const name = useId();
  return (
    <fieldset className="settings-row settings-segmented">
      <legend className="settings-row-copy">
        <strong>{legend}</strong>
        {description && <span>{description}</span>}
      </legend>
      <div className="segmented">
        {options.map((option) => (
          <label key={option.value} className={option.value === value ? 'is-checked' : undefined}>
            <input
              type="radio"
              name={name}
              value={option.value}
              checked={option.value === value}
              onChange={() => onChange(option.value)}
            />
            {option.swatch && <span className="segmented-swatch" style={{ background: option.swatch }} aria-hidden="true" />}
            {option.label}
          </label>
        ))}
      </div>
    </fieldset>
  );
}
