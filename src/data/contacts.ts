export interface ContactMethod {
  id: 'email' | 'phone' | 'linkedin' | 'github';
  label: string;
  value: string;
  href: string;
  copyValue?: string;
}

export const emailAddress = 'cundan1209@gmail.com';

export const contacts: ContactMethod[] = [
  {
    id: 'email',
    label: 'Email',
    value: emailAddress,
    href: `mailto:${emailAddress}`,
    copyValue: emailAddress,
  },
  {
    id: 'phone',
    label: 'Phone',
    value: '+91 9441143655',
    href: 'tel:+919441143655',
    copyValue: '+91 9441143655',
  },
  {
    id: 'linkedin',
    label: 'LinkedIn',
    value: 'linkedin.com/in/cundaneswara-reddy',
    href: 'https://linkedin.com/in/cundaneswara-reddy',
  },
  {
    id: 'github',
    label: 'GitHub',
    value: 'github.com/Cundanreddy',
    href: 'https://github.com/Cundanreddy',
  },
];
