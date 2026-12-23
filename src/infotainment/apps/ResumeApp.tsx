import { FiDownload } from 'react-icons/fi';
import { contacts } from '../../data/contacts';
import { education, experience, resumePdfUrl, resumeSummary } from '../../data/resume';
import { profile } from '../../data/profile';
import { skillCategories } from '../../data/skills';
import EmptyState from './EmptyState';
import TODOBadge from './TODOBadge';
import { isVisibleContent } from '../../data/isPlaceholder';

export default function ResumeApp() {
  const email = contacts.find(({ id }) => id === 'email');

  return (
    <section className="portfolio-app resume-app" aria-labelledby="resume-heading">
      <header className="resume-header">
        <div>
          <p className="app-eyebrow">PROFILE / CAREER</p>
          <h2 id="resume-heading">{profile.name}</h2>
          <p className="resume-role">{profile.title}</p>
        </div>
        <div className="resume-actions">
          <a
            className="app-action-button"
            href={resumePdfUrl}
            download="Cundaneswara-Reddy-Resume.pdf"
          >
            <FiDownload aria-hidden="true" />
            Download PDF
          </a>
        </div>
        <div className="resume-contact-row">
          {email && <a href={email.href}>{email.value}</a>}
          {contacts
            .filter(({ id }) => id === 'linkedin' || id === 'github')
            .map(({ id, label, href }) => (
              <a key={id} href={href} target="_blank" rel="noreferrer">
                {label}
              </a>
            ))}
          {isVisibleContent(profile.location) && (
            <span>
              {profile.location}
              <TODOBadge value={profile.location} />
            </span>
          )}
        </div>
      </header>

      <p className="resume-summary">{resumeSummary}</p>

      <div className="resume-columns">
        <section className="resume-main-column" aria-labelledby="experience-heading">
          <h3 id="experience-heading">Work experience</h3>
          {experience.length ? (
            <ol className="resume-timeline">
              {experience.map((job) => (
                <li key={job.id}>
                  <div className="resume-entry-heading">
                    <div>
                      <h4>{job.role}</h4>
                      <p>
                        {job.organizationUrl ? (
                          <a href={job.organizationUrl}>{job.organization}</a>
                        ) : (
                          job.organization
                        )}
                      </p>
                    </div>
                    <time>
                      {job.startDate} – {job.endDate}
                    </time>
                  </div>
                  <ul>
                    {job.highlights.map((highlight) => (
                      <li key={highlight}>{highlight}</li>
                    ))}
                  </ul>
                </li>
              ))}
            </ol>
          ) : (
            <EmptyState title="No experience listed" message="Add roles in src/data/resume.ts." />
          )}
        </section>

        <aside className="resume-side-column">
          <section aria-labelledby="education-heading">
            <h3 id="education-heading">Education</h3>
            {education.length ? (
              <ul className="resume-education-list">
                {education.map((item) => (
                  <li key={item.institution}>
                    <strong>{item.qualification}</strong>
                    <span>{item.institution}</span>
                    <span>
                      {item.startDate} – {item.endDate}
                    </span>
                    <span>{item.result}</span>
                  </li>
                ))}
              </ul>
            ) : (
              <EmptyState title="No education listed" message="Add education in src/data/resume.ts." />
            )}
          </section>
          <section aria-labelledby="resume-skills-heading">
            <h3 id="resume-skills-heading">Skills summary</h3>
            {skillCategories.length ? (
              <ul className="resume-skill-summary">
                {skillCategories.map(({ name, skills }) => (
                  <li key={name}>
                    <strong>{name}</strong>
                    <span>{skills.map(({ name: skill }) => skill).join(' · ')}</span>
                  </li>
                ))}
              </ul>
            ) : (
              <EmptyState title="No skills listed" message="Add skills in src/data/skills.ts." />
            )}
          </section>
        </aside>
      </div>
    </section>
  );
}
