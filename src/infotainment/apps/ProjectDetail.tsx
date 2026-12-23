import { FiArrowLeft, FiExternalLink } from 'react-icons/fi';
import type { Project } from '../../data/projects';
import { isVisibleContent, showPlaceholders } from '../../data/isPlaceholder';
import TODOBadge from './TODOBadge';

interface ProjectDetailProps {
  project: Project;
  onBack: () => void;
}

export default function ProjectDetail({ project, onBack }: ProjectDetailProps) {
  return (
    <section className="portfolio-app project-detail" aria-labelledby="project-title">
      <button className="app-back-link" type="button" onClick={onBack}>
        <FiArrowLeft aria-hidden="true" />
        All projects
      </button>
      <header className="project-detail-hero">
        <p className="app-eyebrow">Project file</p>
        <h2 id="project-title">{project.title}</h2>
        <p className="project-summary">{project.summary}</p>
        {isVisibleContent(project.status) && (
          <p className="project-status">
            <span>Status</span>
            {project.status}
            <TODOBadge value={project.status} />
          </p>
        )}
      </header>
      <div className="project-detail-columns">
        {project.description.length > 0 && (
          <section aria-labelledby="project-details-heading">
            <h3 id="project-details-heading">What I did</h3>
            <ul className="project-description">
              {project.description.map((item) => <li key={item}>{item}</li>)}
            </ul>
          </section>
        )}
        <aside className="project-detail-side">
          {project.tags.length > 0 && (
            <section aria-labelledby="project-tech-heading">
              <h3 id="project-tech-heading">Tech</h3>
              <ul className="app-chip-list" aria-label="Project technologies">
                {project.tags.map((tag) => <li key={tag}>{tag}</li>)}
              </ul>
            </section>
          )}
          {project.links.length > 0 ? (
            <section aria-labelledby="project-links-heading">
              <h3 id="project-links-heading">Links</h3>
              <ul className="project-link-list">
                {project.links.map(({ label, url }) => (
                  <li key={`${label}-${url}`}>
                    <a className="app-secondary-button" href={url} target="_blank" rel="noreferrer">
                      {label}
                      <FiExternalLink aria-hidden="true" />
                    </a>
                  </li>
                ))}
              </ul>
            </section>
          ) : (
            showPlaceholders && (
              <p className="project-dev-note">
                <TODOBadge value="TODO: Add project links." /> Add links in src/data/projects.ts.
              </p>
            )
          )}
        </aside>
      </div>
    </section>
  );
}
