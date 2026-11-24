export interface ContactLink {
  id: 'linkedin' | 'github' | 'youtube';
  label: string;
  url: string;
}

export const profile = {
  name: 'Cundaneswara Reddy',
  title: 'Android & Android Automotive Engineer',
  tagline:
    'Android and Android Automotive engineer with experience in embedded C/C++, platform development, audio systems, and xTS failure triage.',
  location: 'TODO: Add location',
  contactLinks: [
    {
      id: 'linkedin',
      label: 'LinkedIn',
      url: 'https://www.linkedin.com/in/cundaneswara-reddy',
    },
    {
      id: 'github',
      label: 'GitHub',
      url: 'https://github.com/Cundanreddy',
    },
    {
      id: 'youtube',
      label: 'YouTube',
      url: 'https://www.youtube.com/@cundanreddy',
    },
  ] satisfies ContactLink[],
} as const;
