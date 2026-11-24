import { Component, type ErrorInfo, type ReactNode } from 'react';
import { Link } from 'react-router-dom';

interface AppErrorBoundaryProps {
  children: ReactNode;
}

interface AppErrorBoundaryState {
  hasError: boolean;
}

export default class AppErrorBoundary extends Component<
  AppErrorBoundaryProps,
  AppErrorBoundaryState
> {
  state: AppErrorBoundaryState = { hasError: false };

  static getDerivedStateFromError(): AppErrorBoundaryState {
    return { hasError: true };
  }

  componentDidCatch(error: Error, info: ErrorInfo): void {
    console.error('Infotainment app failed to render.', error, info.componentStack);
  }

  render() {
    if (this.state.hasError) {
      return (
        <section className="app-error-state" role="alert">
          <h2>This app could not be displayed.</h2>
          <p>Return to the launcher and try opening it again.</p>
          <Link to="/">Return to launcher</Link>
        </section>
      );
    }

    return this.props.children;
  }
}
