export interface Point {
  x: number;
  y: number;
}

export const startAngle = -132;
export const endAngle = 132;
export const sweep = endAngle - startAngle;
export const tachMaxRpm = 8000;
export const speedMaxKph = 260;

export function gaugePoint(center: Point, radius: number, degrees: number): Point {
  const radians = (degrees * Math.PI) / 180;
  return {
    x: center.x + Math.sin(radians) * radius,
    y: center.y - Math.cos(radians) * radius,
  };
}

export function arcPath(center: Point, radius: number, fromAngle: number, toAngle: number): string {
  const from = gaugePoint(center, radius, fromAngle);
  const to = gaugePoint(center, radius, toAngle);
  const large = Math.abs(toAngle - fromAngle) > 180 ? 1 : 0;
  return `M${from.x.toFixed(2)} ${from.y.toFixed(2)}A${radius} ${radius} 0 ${large} 1 ${to.x.toFixed(2)} ${to.y.toFixed(2)}`;
}

export function angleFor(ratio: number): number {
  return startAngle + sweep * Math.min(Math.max(ratio, 0), 1);
}
