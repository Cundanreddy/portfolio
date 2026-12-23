import { useState } from 'react';
import { FiMusic, FiPause, FiPlay } from 'react-icons/fi';
import { mediaTracks } from '../../data/media';
import { isVisibleContent } from '../../data/isPlaceholder';
import TODOBadge from './TODOBadge';
import './media.css';

const visibleTracks = mediaTracks.filter(({ title }) => isVisibleContent(title));

export default function MediaApp() {
  const [playingId, setPlayingId] = useState<string | null>(null);

  return (
    <section className="portfolio-app media-app" aria-labelledby="media-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">Personal audio</p>
          <h2 id="media-heading">Media</h2>
        </div>
        {visibleTracks.length > 0 && <span className="app-section-meta">Visual player only</span>}
      </header>
      {visibleTracks.length ? (
        <ol className="media-track-list">
          {visibleTracks.map((track, index) => {
            const isPlaying = playingId === track.id;
            return (
              <li className={`media-track${isPlaying ? ' is-playing' : ''}`} key={track.id}>
                <div className={`media-art media-art-${index % 4}`} aria-hidden="true">
                  {isPlaying ? (
                    <span className="media-eq"><i /><i /><i /></span>
                  ) : (
                    <FiMusic />
                  )}
                </div>
                <div className="media-track-copy">
                  <strong>
                    {track.title}
                    <TODOBadge value={track.title} />
                  </strong>
                  <span>{track.creator}</span>
                  <small>{track.note}</small>
                </div>
                <button
                  className="media-play-button"
                  type="button"
                  aria-label={`${isPlaying ? 'Pause' : 'Play'} ${track.title}`}
                  aria-pressed={isPlaying}
                  onClick={() => setPlayingId(isPlaying ? null : track.id)}
                >
                  {isPlaying ? <FiPause aria-hidden="true" /> : <FiPlay aria-hidden="true" />}
                </button>
              </li>
            );
          })}
        </ol>
      ) : (
        <div className="media-empty">
          <div className="media-empty-disc" aria-hidden="true">
            <FiMusic />
          </div>
          <strong>Nothing queued yet</strong>
          <p>The playlist is still being curated. Try the engine instead: hold the throttle and shift with the paddles.</p>
        </div>
      )}
    </section>
  );
}
