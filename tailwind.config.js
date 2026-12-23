/** @type {import('tailwindcss').Config} */
export default {
  content: [
    "./index.html",
    "./src/**/*.{js,ts,jsx,tsx}",
  ],
  theme: {
    extend: {
      colors: {
        accent: 'var(--accent)',
        'accent-ink': 'var(--accent-ink)',
        surface: 'var(--color-surface)',
        background: 'var(--color-background)',
        ink: 'var(--color-text)',
        'ink-secondary': 'var(--color-text-secondary)',
        line: 'var(--color-border)',
      },
      fontFamily: {
        sans: ['var(--font-sans)'],
        mono: ['var(--font-mono)'],
      },
    },
  },
  plugins: [],
}
