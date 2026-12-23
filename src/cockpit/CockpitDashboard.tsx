/** Dash body: stitched soft-touch top, inlay, ambient LED strip, plus air vents under the screen. */
export default function CockpitDashboard() {
  return (
    <>
      <div className="cockpit-dashboard" aria-hidden="true">
        <div className="cockpit-dashboard-top" />
        <div className="cockpit-dashboard-stitch" />
        <div className="cockpit-dashboard-led" />
        <div className="cockpit-dashboard-face">
          <div className="cockpit-dashboard-inlay" />
        </div>
        <div className="cockpit-dashboard-lower" />
      </div>
      <div className="cockpit-vent cockpit-vent-left" aria-hidden="true">
        <span /><span /><span /><span />
      </div>
      <div className="cockpit-vent cockpit-vent-right" aria-hidden="true">
        <span /><span /><span /><span />
      </div>
    </>
  );
}
