import { FiDownload, FiGithub, FiLinkedin, FiMail, FiMapPin } from 'react-icons/fi';
import { contacts } from '../../data/contacts';
import { education, experience, resumePdfUrl, resumeSummary } from '../../data/resume';
import { profile } from '../../data/profile';
import { skillCategories } from '../../data/skills';
import { isVisibleContent } from '../../data/isPlaceholder';
import { prettyDashes } from '../../data/format';
import EmptyState from './EmptyState';
import TODOBadge from './TODOBadge';
import './resume.css';

const contactIcons = { email: FiMail, linkedin: FiLinkedin, github: FiGithub } as const;

export default function ResumeApp() {
  const links = contacts.filter(
    (contact): contact is typeof contact & { id: keyof typeof contactIcons } =>
      contact.id in contactIcons,
  );

  return (
    <section className="portfolio-app resume-app" aria-labelledby="resume-heading">
      <header className="resume-header">
        <div className="resume-identity">
          <p className="app-eyebrow">Profile / career</p>
          <h2 id="resume-heading">{profile.name}</h2>
          <p className="resume-role">{profile.title}</p>
          <ul className="resume-contact-row">
            {links.map(({ id, label, value, href }) => {
              const Icon = contactIcons[id];
              const external = href.startsWith('http');
              return (
                <li key={id}>
                  <a
                    className="app-link"
                    href={href}
                    target={external ? '_blank' : undefined}
                    rel={external ? 'noreferrer' : undefined}
                  >
                    <Icon aria-hidden="true" />
                    {id === 'email' ? value : label}
                  </a>
                </li>
              );
            })}
            {isVisibleContent(profile.location) && (
              <li>
                <FiMapPin aria-hidden="true" />
                {profile.location}
                <TODOBadge value={profile.location} />
              </li>
            )}
          </ul>
        </div>
        <a className="app-action-button" href={resumePdfUrl} download="Cundaneswara-Reddy-Resume.pdf">
          <FiDownload aria-hidden="true" />
          Download PDF
        </a>
      </header>

      <p className="resume-summary">{resumeSummary}</p>

      <div className="resume-columns">
        <section className="resume-main-column" aria-labelledby="experience-heading">
          <h3 id="experience-heading">Experience</h3>
          {experience.length ? (
            <ol className="resume-timeline">
              {experience.map((job) => (
                <li key={job.id}>
                  <div className="resume-entry-heading">
                    <div>
                      <h4>{prettyDashes(job.role)}</h4>
                      <p>
                        {job.organizationUrl ? (
                          <a className="app-link" href={job.organizationUrl}>{job.organization}</a>
                        ) : (
                          job.organization
                        )}
                      </p>
                    </div>
                    <time>{job.startDate} – {job.endDate}</time>
                  </div>
                  <ul>
                    {job.highlights.map((highlight) => <li key={highlight}>{highlight}</li>)}
                  </ul>
                </li>
              ))}
            </ol>
          ) : (
            <EmptyState title="No experience listed" message="Experience is on its way." />
          )}
        </section>

        <aside className="resume-side-column">
          {education.length > 0 && (
            <section aria-labelledby="education-heading">
              <h3 id="education-heading">Education</h3>
              <ul className="resume-education-list">
                {education.map((item) => (
                  <li key={item.institution}>
                    <strong>{prettyDashes(item.qualification)}</strong>
                    <span>{item.institution}</span>
                    <span className="resume-meta">
                      {item.startDate} – {item.endDate} · {item.result}
                    </span>
                  </li>
                ))}
              </ul>
            </section>
          )}
          {skillCategories.length > 0 && (
            <section aria-labelledby="resume-skills-heading">
              <h3 id="resume-skills-heading">Skills</h3>
              <ul className="resume-skill-summary">
                {skillCategories.map(({ name, skills }) => (
                  <li key={name}>
                    <strong>{name}</strong>
                    <span>{skills.map(({ name: skill }) => skill).join(' · ')}</span>
                  </li>
                ))}
              </ul>
            </section>
          )}
        </aside>
      </div>
    </section>
  );
}
