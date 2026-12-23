import { FiCheck } from 'react-icons/fi';
import { skillCategories } from '../../data/skills';
import { showPlaceholders } from '../../data/isPlaceholder';
import EmptyState from './EmptyState';
import TODOBadge from './TODOBadge';
import './skills.css';

const skillCount = skillCategories.reduce((total, category) => total + category.skills.length, 0);

export default function SkillsApp() {
  return (
    <section className="portfolio-app skills-app" aria-labelledby="skills-heading">
      <header className="skills-scan">
        <div className="skills-scan-ring" aria-hidden="true">
          <FiCheck />
        </div>
        <div>
          <p className="app-eyebrow">Vehicle diagnostics</p>
          <h2 id="skills-heading">All systems nominal</h2>
          <p className="skills-scan-meta">
            {skillCategories.length} modules · {skillCount} signals scanned
          </p>
        </div>
      </header>
      {skillCategories.length ? (
        <div className="skill-module-grid">
          {skillCategories.map(({ name, skills }, index) => {
            const rated = skills.filter((skill) => skill.level !== null);
            const unrated = skills.filter((skill) => skill.level === null);
            return (
              <section className="skill-module" key={name} aria-labelledby={`skill-module-${index}`}>
                <header>
                  <span className="skill-module-led" aria-hidden="true" />
                  <h3 id={`skill-module-${index}`}>{name}</h3>
                  <span className="skill-module-count">{String(index + 1).padStart(2, '0')}</span>
                </header>
                {rated.map(({ name: skillName, level }) => (
                  <div className="skill-reading" key={skillName}>
                    <div className="skill-reading-label">
                      <span>{skillName}</span>
                      <span>{level}%</span>
                    </div>
                    <div
                      className="skill-meter"
                      role="meter"
                      aria-label={`${skillName} proficiency`}
                      aria-valuemin={0}
                      aria-valuemax={100}
                      aria-valuenow={level ?? 0}
                    >
                      <span style={{ width: `${level}%` }} />
                    </div>
                  </div>
                ))}
                {unrated.length > 0 && (
                  <ul className="app-chip-list skill-chips">
                    {unrated.map(({ name: skillName }) => <li key={skillName}>{skillName}</li>)}
                  </ul>
                )}
                {showPlaceholders && unrated.length > 0 && (
                  <TODOBadge value="TODO: Add verified skill levels (optional)." />
                )}
              </section>
            );
          })}
        </div>
      ) : (
        <EmptyState title="No diagnostic modules" message="Skills are on their way." />
      )}
    </section>
  );
}
