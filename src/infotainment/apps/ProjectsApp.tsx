import { useMemo, useState } from 'react';
import { FiArrowLeft, FiExternalLink } from 'react-icons/fi';
import { projects } from '../../data/projects';
import EmptyState from './EmptyState';
import TODOBadge from './TODOBadge';
import { isVisibleContent } from '../../data/isPlaceholder';

export default function ProjectsApp() {
  const [selectedId, setSelectedId] = useState<string | null>(null);
  const [activeTag, setActiveTag] = useState('All');
  const allTags = useMemo(
    () => Array.from(new Set(projects.flatMap(({ tags }) => tags))).sort(),
    [],
  );
  const filteredProjects = projects.filter(
    ({ tags }) => activeTag === 'All' || tags.includes(activeTag),
  );
  const selectedProject = projects.find(({ id }) => id === selectedId);

  if (selectedProject) {
    return (
      <section className="portfolio-app project-detail" aria-labelledby="project-title">
        <button
          className="app-back-link"
          type="button"
          onClick={() => setSelectedId(null)}
        >
          <FiArrowLeft aria-hidden="true" />
          All projects
        </button>
        <p className="app-eyebrow">PROJECT FILE</p>
        <h2 id="project-title">{selectedProject.title}</h2>
        <p className="project-summary">{selectedProject.summary}</p>
        {isVisibleContent(selectedProject.status) && (
        <p className="project-status">
          <span>Status</span>
          {selectedProject.status}
          <TODOBadge value={selectedProject.status} />
        </p>
        )}
        <h3>Details</h3>
        {selectedProject.description.length ? (
          <ul className="project-description">
            {selectedProject.description.map((item) => <li key={item}>{item}</li>)}
          </ul>
        ) : (
          <EmptyState title="No details yet" message="Add project details in src/data/projects.ts." />
        )}
        <h3>Tech</h3>
        {selectedProject.tags.length ? (
          <ul className="app-chip-list" aria-label="Project technologies">
            {selectedProject.tags.map((tag) => <li key={tag}>{tag}</li>)}
          </ul>
        ) : (
          <p className="app-placeholder">
            <TODOBadge value="TODO: Add project technologies." />
            Add project technologies in src/data/projects.ts.
          </p>
        )}
        <h3>Links</h3>
        {selectedProject.links.length ? (
          <ul className="project-link-list">
            {selectedProject.links.map(({ label, url }) => (
              <li key={`${label}-${url}`}>
                <a href={url} target="_blank" rel="noreferrer">
                  {label}
                  <FiExternalLink aria-hidden="true" />
                </a>
              </li>
            ))}
          </ul>
        ) : (
          <p className="app-placeholder">
            <TODOBadge value="TODO: Add project links." />
            Add public project links in src/data/projects.ts.
          </p>
        )}
      </section>
    );
  }

  return (
    <section className="portfolio-app projects-app" aria-labelledby="projects-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">BUILD LOG / {projects.length.toString().padStart(2, '0')} FILES</p>
          <h2 id="projects-heading">Projects</h2>
        </div>
      </header>
      {allTags.length > 0 && (
        <nav className="project-filters" aria-label="Filter projects by technology">
          {['All', ...allTags].map((tag) => (
            <button
              key={tag}
              type="button"
              className={`app-filter-chip${activeTag === tag ? ' is-active' : ''}`}
              aria-pressed={activeTag === tag}
              onClick={() => setActiveTag(tag)}
            >
              {tag}
            </button>
          ))}
        </nav>
      )}
      {filteredProjects.length ? (
        <div className="project-grid">
          {filteredProjects.map((project) => (
            <button
              key={project.id}
              className="project-card"
              type="button"
              onClick={() => setSelectedId(project.id)}
              aria-label={`Open project: ${project.title}`}
            >
              <span className="project-card-topline">
                <span>PROJECT / {project.id.toUpperCase()}</span>
                {isVisibleContent(project.status) && (
                  <span className="project-status">
                    {project.status}
                    <TODOBadge value={project.status} />
                  </span>
                )}
              </span>
              <strong>{project.title}</strong>
              <span className="project-card-summary">{project.summary}</span>
              {project.tags.length ? (
                <span className="app-chip-list project-card-tags">
                  {project.tags.slice(0, 4).map((tag) => <span key={tag}>{tag}</span>)}
                  {project.tags.length > 4 && <span>+{project.tags.length - 4}</span>}
                </span>
              ) : (
                <span className="app-placeholder">
                  <TODOBadge value="TODO: Add project tags." />
                  Add tags
                </span>
              )}
            </button>
          ))}
        </div>
      ) : (
        <EmptyState title="No projects found" message="Try another technology filter or update src/data/projects.ts." />
      )}
    </section>
  );
}
