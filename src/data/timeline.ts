export interface TimelineMilestone {
  id: string;
  type: 'education' | 'work';
  title: string;
  organization: string;
  date: string;
  description: string;
}

export const timeline: TimelineMilestone[] = [
  {
    id: 'karunya-university',
    type: 'education',
    title: 'Bachelor of Technology',
    organization: 'Karunya University',
    date: '2019 -- 2023',
    description:
      'Electronics & Communication Engineering. CGPA: 9/10.',
  },
  {
    id: 'jasmin-infotech',
    type: 'work',
    title: 'Systems Engineer',
    organization: 'Jasmin Infotech',
    date: 'January 2023 -- May 2026',
    description:
      'Worked on Android audio services, embedded communication protocols, HiFi DSP integration, and CI/CD for embedded and Android projects.',
  },
  {
    id: 'p3-group',
    type: 'work',
    title: 'Software Engineer -- Android Automotive',
    organization: 'P3 Group',
    date: 'June 2026 -- Present',
    description:
      'Working on AAOS builds, xTS failure triage, root cause analysis, and fixes across framework, HAL, and vendor layers.',
  },
];
