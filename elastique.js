#!/usr/bin/env node
'use strict';

// JavaScript/Node.js port of the recovered command-line interface.
// This ports the reconstructed CLI behavior only. It does NOT implement the
// proprietary Elastique DSP engine, audio decoding, or MKV muxing.

const fs = require('node:fs');
const path = require('node:path');

function printHelp() {
  console.log(`Usage: elastique SHIFT [SHIFT ...] INPUT [-o OUTPUT.wav|OUTPUT.mkv]
       elastique --a17 -6 8 input.mp4

Shifts are semitones, including decimals, from -36 to +36.
If INPUT is omitted, its path is requested interactively.
  --engine elastique|a17  Engine (default: original Elastique Pro)
  --a17                  Sony A17 Drums (minimum echo) preset
  --formants             Preserve formants (Elastique only)
  --audio-only           Extract audio from video, output WAV
  -i, --input FILE       Explicit input path
  -o, --output FILE      Output; default: INPUT.pitched.wav/.mkv
  --force                Replace an existing output
  -h, --help             Show this help

Voices are summed at full gain; no averaging, normalization or limiter.
Output is float32 PCM. Video is copied into MKV without re-encoding.`);
}

function parseShift(value) {
  // Match a complete decimal/scientific-notation number, not parseFloat prefixes.
  if (!/^[+-]?(?:\d+\.?\d*|\.\d+)(?:e[+-]?\d+)?$/i.test(value)) return null;
  const n = Number(value);
  return Number.isFinite(n) && n >= -36 && n <= 36 ? n : null;
}

function parseArgs(argv) {
  const options = {
    shifts: [], input: '', output: '', engine: 'elastique',
    audioOnly: false, formants: false, force: false, a17Preset: false,
    help: false,
  };
  let inputSeen = false;

  for (let i = 0; i < argv.length; i++) {
    const arg = argv[i];
    if (arg === '-h' || arg === '--help') { options.help = true; return options; }
    if (arg === '--audio-only') { options.audioOnly = true; continue; }
    if (arg === '--formants') { options.formants = true; continue; }
    if (arg === '--force') { options.force = true; continue; }
    if (arg === '--a17') { options.a17Preset = true; options.engine = 'a17'; continue; }

    if (['--engine', '-i', '--input', '-o', '--output'].includes(arg)) {
      if (i + 1 >= argv.length) throw new Error(`Missing option value: ${arg}`);
      const value = argv[++i];
      if (arg === '--engine') options.engine = value;
      else if (arg === '-i' || arg === '--input') { options.input = value; inputSeen = true; }
      else options.output = value;
      continue;
    }

    const shift = parseShift(arg);
    if (shift !== null) { options.shifts.push(shift); continue; }
    if (arg.startsWith('-')) throw new Error(`Unknown option or invalid shift: ${arg}`);
    if (!inputSeen) { options.input = arg; inputSeen = true; }
    else throw new Error(`Unexpected argument: ${arg}`);
  }

  if (options.shifts.length === 0) throw new Error('At least one pitch shift is required.');
  if (!['elastique', 'a17'].includes(options.engine)) throw new Error(`Unsupported engine: ${options.engine}`);
  if (options.formants && options.engine !== 'elastique') {
    throw new Error('Formant preservation is supported only by Elastique.');
  }
  if (!options.input) throw new Error('No input path supplied. (Interactive input is not implemented in this Node.js port.)');

  if (!options.output) {
    const parsed = path.parse(options.input);
    const ext = options.audioOnly ? '.wav' : '.mkv';
    options.output = path.join(parsed.dir, `${parsed.name}.pitched${ext}`);
  }
  return options;
}

function validateFiles(options) {
  if (!fs.existsSync(options.input) || !fs.statSync(options.input).isFile()) {
    throw new Error('Input must be a regular local audio or video file.');
  }

  const inputReal = fs.realpathSync(options.input);
  const outputResolved = path.resolve(options.output);
  if (inputReal === outputResolved ||
      (fs.existsSync(options.output) && fs.realpathSync(options.output) === inputReal)) {
    throw new Error('Output must differ from input.');
  }
  if (fs.existsSync(options.output) && !options.force) {
    throw new Error('Output exists; use --force to replace it.');
  }
}

function run(argv) {
  let options;
  try {
    options = parseArgs(argv);
    if (options.help) { printHelp(); return 0; }
    validateFiles(options);

    console.error('This is a JavaScript port of the recovered CLI skeleton, not a functional DSP build.');
    console.error('The embedded Elastique DSP engine and media decode/mux pipeline have not been ported.');
    console.error(`Requested shifts: ${options.shifts.join(', ')} semitones`);
    console.error(`Engine: ${options.engine}; input: ${options.input}; output: ${options.output}`);
    return 3;
  } catch (error) {
    console.error(error.message);
    return 2;
  }
}

if (require.main === module) process.exitCode = run(process.argv.slice(2));
module.exports = { parseShift, parseArgs, validateFiles, run };
