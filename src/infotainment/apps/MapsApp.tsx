import { useState } from 'react';
import { FiBriefcase, FiBookOpen, FiNavigation } from 'react-icons/fi';
import { timeline } from '../../data/timeline';
import { prettyDashes } from '../../data/format';
import EmptyState from './EmptyState';
import RouteMap from './RouteMap';
import './maps.css';

export default function MapsApp() {
  const [selectedId, setSelectedId] = useState(timeline[timeline.length - 1]?.id ?? '');
  const selectedIndex = timeline.findIndex(({ id }) => id === selectedId);
  const selected = timeline[selectedIndex];

  return (
    <section className="portfolio-app maps-app" aria-labelledby="maps-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">Route history</p>
          <h2 id="maps-heading">Career route</h2>
        </div>
        <span className="app-section-meta">{timeline.length} waypoints</span>
      </header>
      {timeline.length ? (
        <>
          <RouteMap
            stops={timeline.map(({ id, date }) => ({ id, label: prettyDashes(date).split(' – ')[0] }))}
            selectedIndex={selectedIndex}
            onSelect={(index) => setSelectedId(timeline[index].id)}
          />
          <div className="timeline-layout">
            <ol className="route-timeline" aria-label="Education and work milestones">
              {timeline.map((item, index) => {
                const isSelected = selectedId === item.id;
                const Icon = item.type === 'work' ? FiBriefcase : FiBookOpen;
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
                      <span className="timeline-waypoint-copy">
                        <strong>{prettyDashes(item.title)}</strong>
                        <span>{item.organization}</span>
                      </span>
                      <span className="timeline-waypoint-step" aria-hidden="true">
                        {String(index + 1).padStart(2, '0')}
                      </span>
                    </button>
                  </li>
                );
              })}
            </ol>
            {selected && (
              <article className="timeline-detail" aria-live="polite">
                <p className="app-eyebrow">
                  <FiNavigation aria-hidden="true" />
                  {selected.type === 'work' ? 'Career stop' : 'Education stop'}
                </p>
                <h3>{prettyDashes(selected.title)}</h3>
                <strong>{selected.organization}</strong>
                <time>{prettyDashes(selected.date)}</time>
                <p>{selected.description}</p>
              </article>
            )}
          </div>
        </>
      ) : (
        <EmptyState title="No timeline stops" message="The route is being planned." />
      )}
    </section>
  );
}
