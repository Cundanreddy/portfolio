import { useState } from 'react';
import { FiPause, FiPlay } from 'react-icons/fi';
import { mediaTracks } from '../../data/media';
import EmptyState from './EmptyState';
import TODOBadge from './TODOBadge';

export default function MediaApp() {
  const [playingId, setPlayingId] = useState<string | null>(null);

  return (
    <section className="portfolio-app media-app" aria-labelledby="media-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">PERSONAL AUDIO / NO TRACKS STREAMED</p>
          <h2 id="media-heading">Media</h2>
        </div>
        <span className="media-cosmetic-note">Player controls are visual only</span>
      </header>
      {mediaTracks.length ? (
        <ol className="media-track-list">
          {mediaTracks.map((track, index) => {
            const isPlaying = playingId === track.id;
            return (
              <li className={`media-track${isPlaying ? ' is-playing' : ''}`} key={track.id}>
                <div
                  className={`media-art media-art-${index % 4}`}
                  aria-hidden="true"
                >
                  <span>{String(index + 1).padStart(2, '0')}</span>
                </div>
                <div className="media-track-copy">
                  <strong>
                    {track.title}
                    <TODOBadge value={track.title} />
                  </strong>
                  <span>
                    {track.creator}
                    <TODOBadge value={track.creator} />
                  </span>
                  <small>
                    {track.note}
                    <TODOBadge value={track.note} />
                  </small>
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
        <EmptyState title="No media added" message="Add playlist entries in src/data/media.ts." />
      )}
      <p className="media-placeholder-note">
        Playlist and interests are data-only placeholders until you add your own content.
      </p>
    </section>
  );
}
