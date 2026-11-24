import { skillCategories } from '../../data/skills';
import EmptyState from './EmptyState';
import TODOBadge from './TODOBadge';

const skillCount = skillCategories.reduce(
  (total, category) => total + category.skills.length,
  0,
);

export default function SkillsApp() {
  return (
    <section className="portfolio-app skills-app" aria-labelledby="skills-heading">
      <header className="diagnostics-header">
        <div>
          <p className="app-eyebrow">VEHICLE DIAGNOSTICS / SKILL MODULES</p>
          <h2 id="skills-heading">Scan complete: {skillCategories.length} modules OK</h2>
        </div>
        <span className="diagnostics-total">{skillCount.toString().padStart(2, '0')} signals</span>
      </header>
      {skillCategories.length ? (
        <div className="skill-module-grid">
          {skillCategories.map(({ name, skills }, index) => (
            <section className="skill-module" key={name}>
              <header>
                <span>MODULE {String(index + 1).padStart(2, '0')}</span>
                <strong>{name}</strong>
                <span>{skills.length} channels</span>
              </header>
              {skills.map(({ name: skillName, level }) => (
                <div className="skill-reading" key={skillName}>
                  <div className="skill-reading-label">
                    <span>{skillName}</span>
                    <span>
                      {level === null ? (
                        <>
                          Not rated <TODOBadge value="TODO: Add a verified skill level." />
                        </>
                      ) : (
                        `${level}%`
                      )}
                    </span>
                  </div>
                  <div
                    className={`skill-meter${level === null ? ' is-unrated' : ''}`}
                    role={level === null ? undefined : 'meter'}
                    aria-label={level === null ? undefined : `${skillName} proficiency`}
                    aria-valuemin={level === null ? undefined : 0}
                    aria-valuemax={level === null ? undefined : 100}
                    aria-valuenow={level ?? undefined}
                    aria-valuetext={level === null ? undefined : `${level}%`}
                  >
                    {level !== null && <span style={{ width: `${level}%` }} />}
                  </div>
                </div>
              ))}
            </section>
          ))}
        </div>
      ) : (
        <EmptyState title="No diagnostic modules" message="Add skill groups in src/data/skills.ts." />
      )}
    </section>
  );
}
