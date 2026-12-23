import { useMemo, useState } from 'react';
import { FiArrowUpRight } from 'react-icons/fi';
import { projects } from '../../data/projects';
import { isVisibleContent } from '../../data/isPlaceholder';
import EmptyState from './EmptyState';
import ProjectDetail from './ProjectDetail';
import TODOBadge from './TODOBadge';
import './projects.css';

const primaryTagCount = 8;

/** Tags ordered by how many projects use them, most common first. */
function rankTags(): string[] {
  const counts = new Map<string, number>();
  projects.forEach(({ tags }) => tags.forEach((tag) => counts.set(tag, (counts.get(tag) ?? 0) + 1)));
  return [...counts.entries()]
    .sort((a, b) => b[1] - a[1] || a[0].localeCompare(b[0]))
    .map(([tag]) => tag);
}

export default function ProjectsApp() {
  const [selectedId, setSelectedId] = useState<string | null>(null);
  const [activeTag, setActiveTag] = useState('All');
  const [showAllTags, setShowAllTags] = useState(false);
  const rankedTags = useMemo(rankTags, []);
  const visibleTags = showAllTags ? rankedTags : rankedTags.slice(0, primaryTagCount);
  const filteredProjects = projects.filter(
    ({ tags }) => activeTag === 'All' || tags.includes(activeTag),
  );
  const selectedProject = projects.find(({ id }) => id === selectedId);

  if (selectedProject) {
    return <ProjectDetail project={selectedProject} onBack={() => setSelectedId(null)} />;
  }

  return (
    <section className="portfolio-app projects-app" aria-labelledby="projects-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">Build log</p>
          <h2 id="projects-heading">Projects</h2>
        </div>
        <span className="app-section-meta">
          {String(filteredProjects.length).padStart(2, '0')} / {String(projects.length).padStart(2, '0')}
        </span>
      </header>
      {rankedTags.length > 0 && (
        <nav
          className={`project-filters${showAllTags ? ' is-expanded' : ''}`}
          aria-label="Filter projects by technology"
        >
          {['All', ...visibleTags].map((tag) => (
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
          {rankedTags.length > primaryTagCount && (
            <button
              type="button"
              className="app-filter-chip project-filters-more"
              aria-expanded={showAllTags}
              onClick={() => setShowAllTags(!showAllTags)}
            >
              {showAllTags ? 'Fewer' : `+${rankedTags.length - primaryTagCount} more`}
            </button>
          )}
        </nav>
      )}
      {filteredProjects.length ? (
        <ul className="project-grid">
          {filteredProjects.map((project, index) => (
            <li key={project.id}>
              <button
                className="project-card"
                type="button"
                onClick={() => setSelectedId(project.id)}
                aria-label={`Open project: ${project.title}`}
              >
                <span className="project-card-index" aria-hidden="true">
                  {String(index + 1).padStart(2, '0')}
                </span>
                <span className="project-card-body">
                  <strong>{project.title}</strong>
                  <span className="project-card-summary">{project.summary}</span>
                  <span className="app-chip-list project-card-tags">
                    {project.tags.slice(0, 4).map((tag) => <span key={tag}>{tag}</span>)}
                    {project.tags.length > 4 && <span>+{project.tags.length - 4}</span>}
                  </span>
                  {isVisibleContent(project.status) && (
                    <span className="project-status">
                      {project.status}
                      <TODOBadge value={project.status} />
                    </span>
                  )}
                </span>
                <FiArrowUpRight className="project-card-arrow" aria-hidden="true" />
              </button>
            </li>
          ))}
        </ul>
      ) : (
        <EmptyState title="No projects found" message="Try another technology filter." />
      )}
    </section>
  );
}
