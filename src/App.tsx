import { RouterProvider } from 'react-router-dom';
import router from './routes';
import './index.css';

function App() {
  return (
    <div className="min-h-screen bg-[var(--color-background)] text-[var(--color-text)]">
      <a className="global-skip-link" href="#/plain">Skip to plain version / resume</a>
      <RouterProvider router={router} />
    </div>
  );
}

export default App;
