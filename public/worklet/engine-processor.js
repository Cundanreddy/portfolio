// Protocol skeleton for a future single-threaded WASM engine renderer.
// TODO: Load engine_synth.wasm here and call engine_synth_render() for each block.
// The host sends {type:'params', rpm, throttle, load} and {type:'event', name}.
class EngineProcessor extends AudioWorkletProcessor {
  constructor() {
    super();
    this.params = { rpm: 0, throttle: 0, load: 0 };
    this.port.onmessage = ({ data }) => {
      if (data?.type === 'params') {
        this.params = {
          rpm: data.rpm,
          throttle: data.throttle,
          load: data.load,
        };
      } else if (data?.type === 'event') {
        this.lastEvent = data.name;
      }
    };
  }

  process(_inputs, outputs) {
    for (const output of outputs) {
      for (const channel of output) channel.fill(0);
    }
    return true;
  }
}

registerProcessor('engine-processor', EngineProcessor);
