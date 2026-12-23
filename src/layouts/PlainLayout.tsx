import { useEffect } from 'react';
import { Link } from 'react-router-dom';
import { profile } from '../data/profile';
import { contacts, emailAddress } from '../data/contacts';
import { education, experience, resumePdfUrl, resumeSummary } from '../data/resume';
import { projects } from '../data/projects';
import { skillCategories } from '../data/skills';
import { mediaTracks } from '../data/media';
import { isVisibleContent } from '../data/isPlaceholder';
import { prettyDashes } from '../data/format';
import { shouldReduceMotion } from '../theme/uiPreferences';
import './PlainLayout.css';

const visibleTracks = mediaTracks.filter(({ title }) => isVisibleContent(title));
const sections = [
  ['resume', 'Resume'],
  ['projects', 'Projects'],
  ['skills', 'Skills'],
  ['contact', 'Contact'],
] as const;

export default function PlainLayout() {
  const scrollTo = (id: string) => {
    const target = document.getElementById(id);
    target?.scrollIntoView({ behavior: shouldReduceMotion() ? 'auto' : 'smooth', block: 'start' });
    target?.focus({ preventScroll: true });
  };

  useEffect(() => {
    document.title = `Resume | ${profile.name}`;
  }, []);

  return (
    <div className="plain-page">
      <button className="plain-skip-link" type="button" onClick={() => scrollTo('resume')}>
        Skip to resume
      </button>
      <header className="plain-topbar">
        <nav aria-label="Plain page navigation">
          {sections.map(([id, label]) => (
            <button key={id} type="button" onClick={() => scrollTo(id)}>{label}</button>
          ))}
        </nav>
        <div className="plain-topbar-links">
          <Link className="plain-button plain-button-ghost" to="/wishlist">Wishlist</Link>
          <Link className="plain-button plain-button-ghost" to="/">Open cockpit</Link>
        </div>
      </header>

      <main>
        <header className="plain-hero">
          <p className="plain-eyebrow">Portfolio · plain version</p>
          <h1>{profile.name}</h1>
          <p className="plain-role">{profile.title}</p>
          <p className="plain-lede">{profile.tagline}</p>
          <div className="plain-actions">
            <a className="plain-button" href={resumePdfUrl} download="Cundaneswara-Reddy-Resume.pdf">Download PDF resume</a>
            <a className="plain-button plain-button-ghost" href={`mailto:${emailAddress}`}>Email {emailAddress}</a>
          </div>
        </header>

        <section id="resume" aria-labelledby="plain-resume-heading" tabIndex={-1}>
          <h2 id="plain-resume-heading">Resume</h2>
          <p className="plain-summary">{resumeSummary}</p>

          <div className="plain-columns">
            <div>
              <h3>Experience</h3>
              {experience.map((job) => (
                <article className="plain-entry" key={job.id}>
                  <div className="plain-entry-head">
                    <h4>{prettyDashes(job.role)}</h4>
                    <time>{job.startDate} – {job.endDate}</time>
                  </div>
                  <p className="plain-org">{job.organization}</p>
                  <ul>{job.highlights.map((highlight) => <li key={highlight}>{highlight}</li>)}</ul>
                </article>
              ))}
            </div>
            <aside>
              <h3>Education</h3>
              {education.map((item) => (
                <article className="plain-entry" key={item.institution}>
                  <h4>{prettyDashes(item.qualification)}</h4>
                  <p className="plain-org">{item.institution}</p>
                  <p className="plain-meta">{item.startDate} – {item.endDate} · {item.result}</p>
                </article>
              ))}
            </aside>
          </div>
        </section>

        <section id="projects" aria-labelledby="plain-projects-heading" tabIndex={-1}>
          <h2 id="plain-projects-heading">Projects</h2>
          <div className="plain-project-list">
            {projects.map((project) => (
              <article className="plain-entry plain-project" key={project.id}>
                <h3>{project.title}</h3>
                <p>{project.summary}</p>
                <ul>{project.description.map((detail) => <li key={detail}>{detail}</li>)}</ul>
                <ul className="plain-tags" aria-label="Technologies">
                  {project.tags.map((tag) => <li key={tag}>{tag}</li>)}
                </ul>
              </article>
            ))}
          </div>
        </section>

        <section id="skills" aria-labelledby="plain-skills-heading" tabIndex={-1}>
          <h2 id="plain-skills-heading">Skills</h2>
          <div className="plain-skill-grid">
            {skillCategories.map((category) => (
              <article key={category.name}>
                <h3>{category.name}</h3>
                <ul className="plain-tags">
                  {category.skills.map((skill) => <li key={skill.name}>{skill.name}</li>)}
                </ul>
              </article>
            ))}
          </div>
        </section>

        {visibleTracks.length > 0 && (
          <section id="media" aria-labelledby="plain-media-heading" tabIndex={-1}>
            <h2 id="plain-media-heading">Media & interests</h2>
            {visibleTracks.map((track) => (
              <article className="plain-entry" key={track.id}>
                <h3>{track.title}</h3>
                <p>{track.creator}</p>
                <p>{track.note}</p>
              </article>
            ))}
          </section>
        )}

        <section id="contact" aria-labelledby="plain-contact-heading" tabIndex={-1}>
          <h2 id="plain-contact-heading">Contact</h2>
          <ul className="plain-contact-list">
            {contacts.map((contact) => (
              <li key={contact.id}>
                <span>{contact.label}</span>
                <a href={contact.href}>{contact.value}</a>
              </li>
            ))}
          </ul>
        </section>
      </main>
    </div>
  );
}
