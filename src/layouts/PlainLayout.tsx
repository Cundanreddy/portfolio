import { useEffect } from 'react';
import { Link } from 'react-router-dom';
import { profile } from '../data/profile';
import { contacts, emailAddress } from '../data/contacts';
import { education, experience, resumePdfUrl, resumeSummary } from '../data/resume';
import { projects } from '../data/projects';
import { skillCategories } from '../data/skills';
import { mediaTracks } from '../data/media';
import { isVisibleContent } from '../data/isPlaceholder';

const visibleTracks = mediaTracks.filter(({ title }) => isVisibleContent(title));
import { shouldReduceMotion } from '../theme/uiPreferences';
import './PlainLayout.css';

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
      <button className="plain-skip-link" type="button" onClick={() => scrollTo('resume')}>Skip to plain version / resume</button>
      <header className="plain-header">
        <div>
          <p className="plain-eyebrow">Portfolio / Plain version</p>
          <h1>{profile.name}</h1>
          <p>{profile.title}</p>
        </div>
        <nav aria-label="Plain page navigation">
          <button type="button" onClick={() => scrollTo('resume')}>Resume</button>
          <button type="button" onClick={() => scrollTo('projects')}>Projects</button>
          <button type="button" onClick={() => scrollTo('skills')}>Skills</button>
          <button type="button" onClick={() => scrollTo('contact')}>Contact</button>
        </nav>
        <Link className="plain-cockpit-link" to="/">Open cockpit</Link>
      </header>

      <main>
        <section id="resume" aria-labelledby="plain-resume-heading" tabIndex={-1}>
          <h2 id="plain-resume-heading">Resume</h2>
          <p>{resumeSummary}</p>
          <a className="plain-button" href={resumePdfUrl} download="Cundaneswara-Reddy-Resume.pdf">Download PDF resume</a>

          <h3>Experience</h3>
          {experience.map((job) => (
            <article className="plain-entry" key={job.id}>
              <h4>{job.role} · {job.organization}</h4>
              <p>{job.startDate} – {job.endDate}</p>
              <ul>{job.highlights.map((highlight) => <li key={highlight}>{highlight}</li>)}</ul>
            </article>
          ))}

          <h3>Education</h3>
          {education.map((item) => (
            <article className="plain-entry" key={item.institution}>
              <h4>{item.qualification}</h4>
              <p>{item.institution} · {item.startDate} – {item.endDate} · {item.result}</p>
            </article>
          ))}
        </section>

        <section id="projects" aria-labelledby="plain-projects-heading" tabIndex={-1}>
          <h2 id="plain-projects-heading">Projects</h2>
          {projects.map((project) => (
            <article className="plain-entry" key={project.id}>
              <h3>{project.title}</h3>
              <p>{project.summary}</p>
              <ul>{project.description.map((detail) => <li key={detail}>{detail}</li>)}</ul>
              <p><strong>Technologies:</strong> {project.tags.join(', ')}</p>
            </article>
          ))}
        </section>

        <section id="skills" aria-labelledby="plain-skills-heading" tabIndex={-1}>
          <h2 id="plain-skills-heading">Skills</h2>
          {skillCategories.map((category) => (
            <article className="plain-entry" key={category.name}>
              <h3>{category.name}</h3>
              <p>{category.skills.map((skill) => skill.name).join(' · ')}</p>
            </article>
          ))}
        </section>

        {visibleTracks.length > 0 && (
          <section id="media" aria-labelledby="plain-media-heading" tabIndex={-1}>
            <h2 id="plain-media-heading">Media & interests</h2>
            {visibleTracks.map((track) => (
              <article className="plain-entry" key={track.id}><h3>{track.title}</h3><p>{track.creator}</p><p>{track.note}</p></article>
            ))}
          </section>
        )}

        <section id="contact" aria-labelledby="plain-contact-heading" tabIndex={-1}>
          <h2 id="plain-contact-heading">Contact</h2>
          <ul className="plain-contact-list">
            {contacts.map((contact) => (
              <li key={contact.id}><a href={contact.href}>{contact.label}: {contact.value}</a></li>
            ))}
          </ul>
          <p><a href={`mailto:${emailAddress}`}>Email {emailAddress}</a></p>
        </section>
      </main>
    </div>
  );
}
