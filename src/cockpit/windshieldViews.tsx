import type { WindshieldView } from './windshieldPreference';

export function WindshieldScene({ view }: { view: WindshieldView }) {
  switch (view) {
    case 'city-night':
      return <CityNight />;
    case 'forest-road':
      return <ForestRoad />;
    case 'coastal-road':
      return <CoastalRoad />;
    case 'rainy-road':
      return <RainyRoad />;
    default:
      return <MountainSunset />;
  }
}

function MountainSunset() {
  return (
    <>
      <defs>
        <linearGradient id="windshield-sky" x1="0" x2="0" y1="0" y2="1">
          <stop offset="0" stopColor="#4b75a5" /><stop offset=".48" stopColor="#efaa72" /><stop offset=".72" stopColor="#ffd39a" /><stop offset="1" stopColor="#f1c58e" />
        </linearGradient>
        <linearGradient id="windshield-road" x1="0" x2="0" y1="0" y2="1">
          <stop offset="0" stopColor="#4b4741" /><stop offset=".58" stopColor="#292a29" /><stop offset="1" stopColor="#171918" />
        </linearGradient>
        <linearGradient id="windshield-haze" x1="0" x2="1">
          <stop stopColor="#ffe1ad" stopOpacity=".12" /><stop offset=".5" stopColor="#fff1c9" stopOpacity=".48" /><stop offset="1" stopColor="#f3b77e" stopOpacity=".12" />
        </linearGradient>
      </defs>
      <rect width="1920" height="1080" fill="url(#windshield-sky)" />
      <circle cx="1320" cy="270" r="78" fill="#fff0bd" opacity=".82" />
      <path d="M0 515 170 420 308 454 510 286 680 428 842 318 1015 450 1215 270 1398 430 1562 342 1722 452 1920 370V650H0Z" fill="#7b7f78" />
      <path d="M510 286 680 428 842 318 1015 450 1215 270 1398 430 1562 342 1722 452 1920 370V520H0V515L170 420 308 454Z" fill="#a29b86" opacity=".72" />
      <path d="M0 470q155-92 330-22 130-58 265 22 145-92 312-10 170-100 354 0 160-86 322 2 180-73 337 20v210H0Z" fill="#52645b" />
      <path d="M0 525q960-118 1920 0L1250 694H670Z" fill="#343b36" />
      <path d="M0 594q960-92 1920 0L1920 1080H0Z" fill="url(#windshield-road)" />
      <path d="M0 500h1920v52H0Z" fill="url(#windshield-haze)" />
      <path d="M928 594h64l34 486H848Z" fill="#aaa996" opacity=".28" />
    </>
  );
}

function CityNight() {
  return (
    <>
      <defs><linearGradient id="windshield-sky" x1="0" x2="0" y1="0" y2="1"><stop stopColor="#08132a" /><stop offset=".7" stopColor="#29324b" /><stop offset="1" stopColor="#8b6672" /></linearGradient></defs>
      <rect width="1920" height="1080" fill="url(#windshield-sky)" />
      <g fill="#11182b"><path d="M0 600V410h180v190Zm150-100h220v100H150Zm185 44V330h250v270Zm220 56V390h190v210Zm170-90V280h270v320Zm250 80V350h220v250Zm200-20V300h260v300Zm240 20V370h245v230Zm220-40V420h285v180Z" /></g>
      <g fill="#ffd889"><path d="M40 450h18v22H40Zm230 90h16v20h-16Zm210-160h20v24h-20Zm180 70h18v22h-18Zm275-120h22v24h-22Zm250 90h18v22h-18Zm280-70h20v24h-20Zm230 100h18v22h-18Z" opacity=".9" /></g>
      <path d="M0 585q960-90 1920 0L1920 1080H0Z" fill="#171c22" />
      <path d="M940 590h40l90 490H830Z" fill="#777a73" opacity=".38" />
    </>
  );
}

function ForestRoad() {
  return (
    <>
      <defs><linearGradient id="windshield-sky" x1="0" x2="0" y1="0" y2="1"><stop stopColor="#78a3a0" /><stop offset=".7" stopColor="#b5b990" /><stop offset="1" stopColor="#6e7c54" /></linearGradient></defs>
      <rect width="1920" height="1080" fill="url(#windshield-sky)" />
      <path d="M0 540q240-170 480 0 220-210 470-10 230-190 470-10 260-150 500 25v535H0Z" fill="#4c684c" />
      <g fill="#1f3a2d"><path d="M80 370h40l-8 240H88Zm160-130h50l-12 370h-24Zm320 70h44l-10 300h-24Zm1080-50h52l-12 350h-28Zm180 100h46l-10 280h-26Z" /></g>
      <path d="M0 620q960-100 1920 0L1920 1080H0Z" fill="#314a37" />
      <path d="M910 610h100l210 470H700Z" fill="#454940" />
      <path d="M950 650h20l50 430H900Z" fill="#b4ae86" opacity=".7" />
    </>
  );
}

function CoastalRoad() {
  return (
    <>
      <defs><linearGradient id="windshield-sky" x1="0" x2="0" y1="0" y2="1"><stop stopColor="#55a0c7" /><stop offset=".65" stopColor="#a9d8d2" /><stop offset="1" stopColor="#f1d4a6" /></linearGradient></defs>
      <rect width="1920" height="1080" fill="url(#windshield-sky)" />
      <circle cx="1460" cy="210" r="70" fill="#fff2ba" opacity=".9" />
      <path d="M0 420q280-80 560 20 300-110 620 10 360-100 740 30v280H0Z" fill="#4c7e67" />
      <path d="M0 510q480-100 960 10 480-100 960 20v270H0Z" fill="#367e8d" />
      <path d="M0 610q960-110 1920 20L1920 1080H0Z" fill="#5c5a4b" />
      <path d="M900 620h120l220 460H680Z" fill="#d0c59c" opacity=".38" />
      <path d="M950 650h20l40 430H920Z" fill="#f2e8bd" />
    </>
  );
}

function RainyRoad() {
  return (
    <>
      <defs><linearGradient id="windshield-sky" x1="0" x2="0" y1="0" y2="1"><stop stopColor="#3f5161" /><stop offset=".65" stopColor="#687681" /><stop offset="1" stopColor="#92958e" /></linearGradient></defs>
      <rect width="1920" height="1080" fill="url(#windshield-sky)" />
      <path d="M0 500q240-130 480-20 250-120 500 10 260-130 520 0 220-90 420 20v570H0Z" fill="#46544f" opacity=".85" />
      <path d="M0 600q960-90 1920 0L1920 1080H0Z" fill="#20282a" />
      <path d="M930 610h60l160 470H770Z" fill="#777a73" opacity=".48" />
      <g stroke="#dceaf0" strokeWidth="5" opacity=".38"><path d="M120 80l-60 220M390 20l-90 300M670 90l-70 250M980 40l-80 280M1280 70l-70 250M1580 20l-100 330M1810 120l-60 220" /></g>
      <g fill="#b8d3d8" opacity=".32"><circle cx="280" cy="760" r="12" /><circle cx="480" cy="900" r="8" /><circle cx="1460" cy="720" r="14" /><circle cx="1660" cy="940" r="10" /></g>
    </>
  );
}
