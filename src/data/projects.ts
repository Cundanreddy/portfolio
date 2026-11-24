export interface ProjectLink {
  label: string;
  url: string;
}

export interface Project {
  id: string;
  title: string;
  summary: string;
  description: string[];
  tags: string[];
  links: ProjectLink[];
  status: string;
}

export const projects: Project[] = [
  {
    id: 'xts-testing-rca',
    title: 'xTS Testing and RCA for Cariad (AAOS)',
    summary:
      'AAOS build validation, xTS failure triage, root cause analysis, and fixes across framework, HAL, and vendor components.',
    description: [
      'Ran CTS, VTS, GTS, and STS suites on AAOS builds and analyzed failing test cases.',
      'Investigated failures with logcat, bugreports, and test logs across framework, HAL, and vendor components.',
      'Implemented fixes and verified them against xTS runs, tracking failures through to closure with customer and cross-functional teams.',
    ],
    tags: ['AAOS', 'CTS', 'VTS', 'GTS', 'STS', 'RCA', 'Android'],
    links: [],
    status: 'TODO: Add project status',
  },
  {
    id: 'engine-sound-synthesis',
    title: 'Engine Sound Synthesis (Android-based)',
    summary:
      'Android engine-audio service using native C++, Pure Data, AIDL, and the Android audio framework.',
    description: [
      'Implemented engine sounds in an Android service from Pure Data audio generator files using native C++ and the Android NDK.',
      'Exposed the audio engine as a bindable Android service through AIDL-based IPC for low-latency inter-process control.',
      'Integrated with the AudioFlinger pipeline and used real-time DSP processing to enhance audio output.',
      'Built a UI to simulate EV inputs such as CAN data and test different sound configurations.',
      'Automated NDK/Gradle builds, AIDL checks, lint, unit tests, and instrumentation tests with GitHub Actions.',
    ],
    tags: ['C++', 'Android', 'NDK', 'AIDL', 'AudioFlinger', 'Pure Data', 'DSP', 'GitHub Actions'],
    links: [],
    status: 'TODO: Add project status',
  },
  {
    id: 'dts-on-hifi',
    title: 'DTS on HiFi',
    summary:
      'DTSX and Virtual X integration on a HiFi 5 DSP, including optimized file access and automated builds.',
    description: [
      'Integrated DTSX and Virtual X libraries on the HiFi 5 DSP processor and developed a framework for handling DTS commands.',
      'Added SPI-based file access, cutting runtime by 90%, and developed a HAL driver package to configure the system from an application.',
      'Applied DSP-specific intrinsics, built the library with CMake, and documented cycle-profiling results.',
      'Automated HiFi 5 firmware and DTS cross-compilation, cycle profiling, and regression checks in GitLab CI.',
    ],
    tags: ['C++', 'HiFi 5', 'DSP', 'DTSX', 'SPI', 'HAL', 'CMake', 'GitLab CI'],
    links: [],
    status: 'TODO: Add project status',
  },
  {
    id: 'host-control',
    title: 'Host Control on HiFi',
    summary:
      'Python GUI and communication framework for MCU commands and MCU-to-HiFi inter-core messaging.',
    description: [
      'Designed a Python GUI for users to communicate with MCUs and send commands.',
      'Improved UART message handling efficiency in microcontrollers by 30% through design patterns and optimized data parsing.',
      'Established inter-core communication between MCU and HiFi cores using shared-memory IPC.',
    ],
    tags: ['Python', 'UART', 'MCU', 'HiFi', 'IPC'],
    links: [],
    status: 'TODO: Add project status',
  },
  {
    id: 'rear-speaker-detection',
    title: 'Rear Speaker Detection',
    summary:
      'Correlation-based direction and distance algorithms across Raspberry Pi and ADSP 21569.',
    description: [
      'Designed correlation-based distance and direction algorithms using MATLAB.',
      'Integrated the direction algorithm into Raspberry Pi and the distance algorithm into ADSP 21569.',
      'Built a direction-detection framework on Raspberry Pi and an A2B system on SHARC.',
      'Integrated UART triggering and routed results into a GUI.',
    ],
    tags: ['MATLAB', 'Raspberry Pi', 'ADSP 21569', 'SHARC', 'A2B', 'UART'],
    links: [],
    status: 'TODO: Add project status',
  },
  {
    id: 'automatic-control-unit',
    title: 'Automatic Control Unit',
    summary:
      'Testing and analysis of an automatic control unit at Bharat Dynamics Limited.',
    description: [
      'Tested and analyzed the working of an automatic control unit, a component of a missile launcher at Bharat Dynamics Limited (BDL), Bhanur, Hyderabad.',
    ],
    tags: ['Testing', 'Analysis'],
    links: [],
    status: 'TODO: Add project status',
  },
  {
    id: 'sar-adc-shift-register',
    title: 'Low-Power SAR-ADC Shift Register',
    summary:
      'Low-power thermometer-code shift-register design for a SAR-ADC using Cadence.',
    description: [
      'Designed a low-power SAR-ADC using a thermometer-code shift register in Cadence, targeting reductions in power consumption and occupied area.',
    ],
    tags: ['Cadence', 'SAR-ADC', 'Digital Design'],
    links: [],
    status: 'TODO: Add project status',
  },
];
