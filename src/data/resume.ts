export interface Experience {
  id: string;
  organization: string;
  organizationUrl?: string;
  role: string;
  startDate: string;
  endDate: string;
  highlights: string[];
}

export interface Education {
  institution: string;
  qualification: string;
  startDate: string;
  endDate: string;
  result: string;
}

export const resumeSummary =
  'Android and Android Automotive (AAOS) engineer with 3+ years of hands-on experience in C/C++ development, real-time embedded programming and Android platform development. Currently working on AAOS builds and xTS (CTS/VTS/GTS/STS) failure triage, root cause analysis and fixes for automotive programs. Proficient in design patterns, hardware-software integration, Android Audio HAL (HIDL/AIDL), AOSP internals, and communication protocols including SPI, I2C, and I2S. Successfully delivered production-ready solutions across consumer electronics, automotive and smart device ecosystems. Achieved measurable performance improvements, including a 90% reduction in testing time, a 30% increase in interface efficiency, and an 80% optimization in MCPS usage. Strong analytical and problem-solving skills with proven ability to collaborate effectively in cross-functional teams, ensuring efficient development and high-quality delivery of embedded and Android system solutions.';

export const experience: Experience[] = [
  {
    id: 'p3-group',
    organization: 'P3 Group',
    role: 'Software Engineer -- Android Automotive',
    startDate: 'June 2026',
    endDate: 'Present',
    highlights: [
      'Work on Android Automotive OS (AAOS) builds, including building, integrating and validating platform images for automotive programs.',
      'Perform root cause analysis of xTS (CTS/VTS/GTS/STS) failures, tracing issues across framework, HAL and vendor layers using logs and bugreports.',
      'Troubleshoot and fix identified issues to bring failing xTS test cases to pass and improve overall test pass rates.',
      'Collaborate with cross-functional and customer teams to report findings, track fixes and support releases.',
    ],
  },
  {
    id: 'jasmin-infotech',
    organization: 'Jasmin Infotech',
    role: 'Systems Engineer',
    startDate: 'January 2023',
    endDate: 'May 2026',
    highlights: [
      "Designed and developed an Android service for an electric scooter dashboard to synthesize engine sounds using C++ NDK, AIDL-based IPC, and Android Studio; interfaced with the Android audio framework via AudioFlinger.",
      'Built working knowledge of Android Audio HAL (HIDL/AIDL) and the AOSP audio stack, including AudioFlinger, audio policy, and HAL-to-framework communication.',
      'Implemented CAN, TCP/IP, UART, I2S, and SPI communication with a focus on reliability and performance.',
      'Integrated the DTSX library into a HiFi 5 DSP processor using C++ and optimization techniques.',
      'Implemented SPI-based file access, reducing testing time by 90% through more efficient I/O handling.',
      'Improved UART message handling efficiency in microcontrollers by 30% with optimized parsing and interrupt management.',
      'Maintained GitHub Actions and GitLab CI pipelines for cross-compilation, build verification, and regression testing.',
      'Delivered engine sound synthesis, DTS integration, host control, and rear speaker detection projects.',
    ],
  },
];

export const education: Education[] = [
  {
    institution: 'Karunya University',
    qualification: 'Bachelor of Technology in Electronics & Communication Engineering',
    startDate: '2019',
    endDate: '2023',
    result: 'CGPA: 9/10',
  },
];

export const resumePdfUrl = `${import.meta.env.BASE_URL}Resume.pdf`;
