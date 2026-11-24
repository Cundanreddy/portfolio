# Cockpit

`CockpitStage` composes the dashboard layers, interactive controls, instrument cluster,
and infotainment screen. The scene uses inline SVG and CSS; `cockpit.css` provides the
desktop stage, parallax, and compact portrait layout.

The steering wheel supports pointer dragging and keyboard rotation with a spring return.
Wheel buttons and keyboard shortcuts navigate the infotainment apps. Shift paddles
update the engine store, and the press-and-hold pedal ramps throttle. The console start
button powers the engine and starts the infotainment boot sequence; mobile uses a
compact paddle, start, and throttle bar.

The engine simulation remains silent. Audio is left for the audio phase.
