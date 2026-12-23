/**
 * Shared coordinate system for the windshield and cabin-frame SVGs.
 *
 * The SVG box extends past the 16:9 cockpit "core" (40% each side, 45% above)
 * so wide and tall viewports show more scenery instead of stretching it. The
 * box aspect always equals the viewBox aspect, so nothing is ever distorted.
 *
 * Core region inside the box: x 711..2489, y 450..1130 (core 0..68% height).
 */
export const sceneWidth = 3200;
export const sceneHeight = 1130;
export const sceneViewBox = `0 0 ${sceneWidth} ${sceneHeight}`;
export const horizonY = 800;
export const vanishX = 1420;
export const roadHalfWidthAtBottom = 1100;

/** Deterministic pseudo-random generator so scenes render identically every time. */
export function seeded(seed: number): () => number {
  let state = seed >>> 0;
  return () => {
    state = (state * 1664525 + 1013904223) >>> 0;
    return state / 4294967296;
  };
}

/** Mountain ridge silhouette closed down to the bottom of the scene. */
export function ridgePath(seed: number, baseY: number, amplitude: number, step = 32): string {
  const f1 = 0.0021 + (seed % 7) * 0.0002;
  const f2 = 0.0057 + (seed % 5) * 0.0003;
  const f3 = 0.013;
  let d = `M0 ${sceneHeight}`;
  for (let x = 0; x <= sceneWidth; x += step) {
    const shape =
      Math.abs(Math.sin(x * f1 + seed)) * 0.62 +
      Math.abs(Math.sin(x * f2 + seed * 1.7)) * 0.28 +
      Math.sin(x * f3 + seed * 2.3) * 0.1;
    d += `L${x} ${(baseY - amplitude * shape).toFixed(1)}`;
  }
  return `${d}L${sceneWidth} ${sceneHeight}Z`;
}

/** Smooth rolling hills (no sharp peaks). */
export function hillsPath(seed: number, baseY: number, amplitude: number, step = 40): string {
  let d = `M0 ${sceneHeight}`;
  for (let x = 0; x <= sceneWidth; x += step) {
    const shape =
      Math.sin(x * 0.0016 + seed) * 0.6 + Math.sin(x * 0.0043 + seed * 1.3) * 0.4;
    d += `L${x} ${(baseY - amplitude * (0.5 + 0.5 * shape)).toFixed(1)}`;
  }
  return `${d}L${sceneWidth} ${sceneHeight}Z`;
}

export interface Rect {
  x: number;
  y: number;
  w: number;
  h: number;
}

/** Skyline blocks along the horizon, leaving a gap where the road vanishes. */
export function skyline(seed: number, baseY: number, minH: number, maxH: number): Rect[] {
  const random = seeded(seed);
  const rects: Rect[] = [];
  let x = 0;
  while (x < sceneWidth) {
    const w = 50 + random() * 110;
    const nearRoad = Math.abs(x + w / 2 - vanishX) < 90;
    const h = nearRoad ? minH * 0.4 : minH + random() * (maxH - minH);
    rects.push({ x, y: baseY - h, w: w - 6, h });
    x += w;
  }
  return rects;
}

export function stars(seed: number, count: number, minY: number, maxY: number) {
  const random = seeded(seed);
  return Array.from({ length: count }, () => ({
    x: random() * sceneWidth,
    y: minY + random() * (maxY - minY),
    r: 0.8 + random() * 1.8,
    o: 0.35 + random() * 0.6,
  }));
}

/** Road surface trapezoid from the vanishing point to the bottom edge. */
export const roadPath = `M${vanishX - 14} ${horizonY}L${vanishX + 14} ${horizonY}L${vanishX + roadHalfWidthAtBottom} ${sceneHeight}L${vanishX - roadHalfWidthAtBottom} ${sceneHeight}Z`;

export const roadEdgePath = `M${vanishX - 12} ${horizonY}L${vanishX - roadHalfWidthAtBottom + 60} ${sceneHeight}M${vanishX + 12} ${horizonY}L${vanishX + roadHalfWidthAtBottom - 60} ${sceneHeight}`;
