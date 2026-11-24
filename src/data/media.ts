export interface MediaTrack {
  id: string;
  title: string;
  creator: string;
  note: string;
}

export const mediaTracks: MediaTrack[] = [
  {
    id: 'playlist-placeholder',
    title: 'TODO: Add a favorite track',
    creator: 'TODO: Add an artist or creator',
    note: 'TODO: Add a playlist note',
  },
  {
    id: 'interest-placeholder',
    title: 'TODO: Add an interest or playlist',
    creator: 'TODO: Add a creator',
    note: 'TODO: Add details about this interest',
  },
];
