# Cockpit

`CockpitStage` composes the dashboard layers, interactive controls, instrument cluster,
and infotainment screen. The scene uses inline SVG and CSS; `cockpit.css` provides the
desktop stage, parallax, and compact portrait layout.

The steering wheel supports pointer dragging and keyboard rotation with a spring return.
Wheel buttons and keyboard shortcuts navigate the infotainment apps. Shift paddles
update the engine store, and the press-and-hold pedal ramps throttle. The console start
button powers the engine and starts the infotainment boot sequence; mobile uses a
compact paddle, start, and throttle bar. Engine audio is provided through the
swappable `EngineAudio` interface; the current Web Audio placeholder responds to
throttle and shift events, with persistent mute and volume controls.

The WASM/worklet files are scaffolding only; the engine audio factory currently
selects the placeholder implementation.
