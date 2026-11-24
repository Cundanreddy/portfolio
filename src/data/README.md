# Portfolio content

The infotainment apps read portfolio content from the typed modules in this
directory:

- `profile.ts` — name, role, introduction, and social links.
- `resume.ts` — professional summary, experience, education, and optional PDF URL.
- `projects.ts` — project summaries, details, technologies, links, and status.
- `skills.ts` — grouped skills and optional verified proficiency levels.
- `timeline.ts` — education and work waypoints shown in Maps.
- `contacts.ts` — email, phone, LinkedIn, and GitHub contact methods.
- `media.ts` — personal playlist and interest entries.
- `siteInfo.ts` — About this site text and technology stack.
- `appMetadata.ts` — route descriptions for search and browser metadata.

The resume data reflects the latest details in `resume.tex`. The downloadable
resume PDF is `public/Resume.pdf`; the Resume app links to it using Vite's base
URL so it works on GitHub Pages and local preview. Keep any unknown
personal facts explicit as `TODO: ...`; the apps display a TODO badge for those
fields rather than treating them as confirmed information. Skill levels should
remain `null` until verified.
