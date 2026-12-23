// Renders a Heavy engine patch compiled to WebAssembly (cpp/heavy/build.sh).
// The module is single-threaded, has no imports and renders fixed blocks of
// engine_block_frames() interleaved stereo frames; this processor buffers them
// into the 128-frame render quantum.
//
// processorOptions: { wasmBytes: ArrayBuffer, outputGain: number }
// Messages in:  { type: 'inputs', rpm, throttleVolts, speedKph, frontBrake, rearBrake }
// Messages out: { type: 'ready' } or { type: 'error', message }
class HeavyEngineProcessor extends AudioWorkletProcessor {
  constructor(options) {
    super();
    this.ready = false;
    try {
      const { wasmBytes, outputGain } = options.processorOptions;
      const module = new WebAssembly.Module(wasmBytes);
      const imports = {};
      for (const entry of WebAssembly.Module.imports(module)) {
        if (entry.kind !== 'function') continue;
        imports[entry.module] ??= {};
        imports[entry.module][entry.name] = () => 0;
      }
      const { exports } = new WebAssembly.Instance(module, imports);
      if (typeof exports._initialize === 'function') exports._initialize();
      if (exports.engine_init() !== 0) throw new Error('engine_init failed');

      this.engine = exports;
      this.blockFrames = exports.engine_block_frames();
      this.block = new Float32Array(
        exports.memory.buffer,
        exports.engine_output(),
        this.blockFrames * 2,
      );
      this.readFrame = this.blockFrames;
      this.gain = outputGain;
      this.ready = true;
      this.port.postMessage({ type: 'ready' });
    } catch (error) {
      this.port.postMessage({
        type: 'error',
        message: error instanceof Error ? error.message : String(error),
      });
    }

    this.port.onmessage = ({ data }) => {
      if (!this.ready || data?.type !== 'inputs') return;
      this.engine.engine_set_inputs(
        data.rpm,
        data.throttleVolts,
        data.speedKph,
        data.frontBrake,
        data.rearBrake,
      );
    };
  }

  process(_inputs, outputs) {
    const output = outputs[0];
    const left = output[0];
    if (!left) return true;
    const right = output[1];

    if (!this.ready) {
      left.fill(0);
      right?.fill(0);
      return true;
    }

    const block = this.block;
    const gain = this.gain;
    for (let i = 0; i < left.length; i += 1) {
      if (this.readFrame >= this.blockFrames) {
        this.engine.engine_render();
        this.readFrame = 0;
      }
      const index = this.readFrame * 2;
      left[i] = Math.max(-1, Math.min(1, block[index] * gain));
      if (right) right[i] = Math.max(-1, Math.min(1, block[index + 1] * gain));
      this.readFrame += 1;
    }
    return true;
  }
}

registerProcessor('heavy-engine-processor', HeavyEngineProcessor);
