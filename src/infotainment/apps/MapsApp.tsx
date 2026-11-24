import { useState } from 'react';
import { FiBriefcase, FiMapPin } from 'react-icons/fi';
import { timeline } from '../../data/timeline';
import EmptyState from './EmptyState';

export default function MapsApp() {
  const [selectedId, setSelectedId] = useState(timeline[0]?.id ?? '');
  const selected = timeline.find(({ id }) => id === selectedId);

  return (
    <section className="portfolio-app maps-app" aria-labelledby="maps-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">ROUTE HISTORY / CAREER WAYPOINTS</p>
          <h2 id="maps-heading">Timeline</h2>
        </div>
      </header>
      {timeline.length ? (
        <div className="timeline-layout">
          <ol className="route-timeline" aria-label="Education and work milestones">
            {timeline.map((item) => {
              const isSelected = selectedId === item.id;
              const Icon = item.type === 'work' ? FiBriefcase : FiMapPin;
              return (
                <li key={item.id}>
                  <button
                    type="button"
                    className={`timeline-waypoint${isSelected ? ' is-selected' : ''}`}
                    aria-pressed={isSelected}
                    onClick={() => setSelectedId(item.id)}
                  >
                    <span className="timeline-waypoint-icon">
                      <Icon aria-hidden="true" />
                    </span>
                    <span>
                      <strong>{item.title}</strong>
                      <span>{item.organization}</span>
                      <time>{item.date}</time>
                    </span>
                  </button>
                </li>
              );
            })}
          </ol>
          {selected && (
            <article className="timeline-detail" aria-live="polite">
              <p className="app-eyebrow">{selected.type === 'work' ? 'CAREER STOP' : 'EDUCATION STOP'}</p>
              <h3>{selected.title}</h3>
              <strong>{selected.organization}</strong>
              <time>{selected.date}</time>
              <p>{selected.description}</p>
            </article>
          )}
        </div>
      ) : (
        <EmptyState title="No timeline stops" message="Add milestones in src/data/timeline.ts." />
      )}
    </section>
  );
}
