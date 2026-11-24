import type { PointerEvent as ReactPointerEvent } from 'react';
import {
  navBack,
  navHome,
  navNext,
  navPrev,
  navSelect,
} from '../infotainment/nav';

function stopPointerDown(event: ReactPointerEvent<HTMLButtonElement>): void {
  event.stopPropagation();
}

export default function WheelButtons() {
  return (
    <div
      className="wheel-button-clusters"
      role="group"
      aria-label="Steering wheel controls"
    >
      <div className="wheel-button-group wheel-button-group-left">
        <button type="button" aria-label="Home" onPointerDown={stopPointerDown} onClick={navHome}>
          H
        </button>
        <button type="button" aria-label="Back" onPointerDown={stopPointerDown} onClick={navBack}>
          ◀
        </button>
      </div>
      <div className="wheel-button-group wheel-button-group-right">
        <button type="button" aria-label="Previous app" onPointerDown={stopPointerDown} onClick={navPrev}>
          −
        </button>
        <button type="button" aria-label="Next app" onPointerDown={stopPointerDown} onClick={navNext}>
          +
        </button>
        <button type="button" aria-label="Select app" onPointerDown={stopPointerDown} onClick={navSelect}>
          OK
        </button>
      </div>
    </div>
  );
}
