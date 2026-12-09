#!/usr/bin/env node
'use strict';

// Reconstructed JavaScript/Node.js CLI skeleton from static analysis.
// NOT original source. NOT equivalent. No proprietary DSP, decoding, or muxing.
// Recovered native boundary: engine_load, engine_unload, engine_add_pro,
// engine_add_a17; embedded x86-64 DSP image is not ported.

const fs = require('node:fs');
const path = require('node:path');

const MAX_SHIFTS = 16;
const MIN_SHIFT = -36;
const MAX_SHIFT = 36;
const NUMERIC_RE = /^[+-]?(?:\d+\.?\d*|\.\d+)(?:e[+-]?\d+)?$/i;

const PRO_ENGINES = new Map([
  ['elastique', { type: 0, description: 'Elastique Pro' }],
  ['pro',       { type: 0, description: 'Elastique Pro' }],
  ['eff',       { type: 2, description: 'Elastique Efficient' }],
  ['efficient', { type: 2, description: 'Elastique Efficient' }],
  ['soloist',   { type: 4, description: 'Elastique Soloist (monophonic)' }],
  ['soloist-mono', { type: 4, description: 'Elastique Soloist (monophonic)' }],
  ['speech',    { type: 5, description: 'Elastique Soloist (speech)' }],
  ['soloist-speech', { type: 5, description: 'Elastique Soloist (speech)' }],
  ['mode0', { type: 0, description: 'Elastique engine mode 0' }],
  ['mode1', { type: 1, description: 'Elastique engine mode 1' }],
  ['mode2', { type: 2, description: 'Elastique engine mode 2' }],
  ['mode3', { type: 3, description: 'Elastique engine mode 3' }],
  ['mode4', { type: 4, description: 'Elastique engine mode 4' }],
  ['mode5', { type: 5, description: 'Elastique engine mode 5' }],
]);

const HELP_TEXT = `Usage: elastique SHIFT [SHIFT ...] INPUT [-o OUTPUT.wav|OUTPUT.mkv]
       elastique --a17 -6 8 input.mp4
       elastique --engine soloist 3 voice.wav

Shifts are semitones, including decimals, from -36 to +36.
If INPUT is omitted, its path is requested interactively.

  --engine NAME          Engine (default: original Elastique Pro)
                           elastique|pro    Elastique Pro
                           efficient|eff    Elastique Efficient (low CPU)
                           soloist          Elastique Soloist, monophonic
                           speech           Elastique Soloist, speech
                           mode0..mode5     raw Elastique engine modes
                           a17              Sony A17 Drums
  --a17                  Sony A17 Drums (minimum echo) preset
  --formants             Preserve formants (Elastique only)
  --audio-only           Extract audio from video, output WAV
  -i, --input FILE       Explicit input path
  -o, --output FILE      Output; default: INPUT.pitched.wav/.mkv
  --force                Replace an existing output
  -h, --help             Show this help

Voices are summed at full gain; no averaging, normalization or limiter.
Output is float32 PCM. Video is copied into MKV without re-encoding.
Native x86-64 Linux binary port; original DSP instructions are embedded.
`;

function printHelp(stream = process.stdout) { stream.write(HELP_TEXT); }

function isNumericSyntax(value) { return NUMERIC_RE.test(value); }

function parseShift(value) {
  if (!isNumericSyntax(value)) return null;
  const n = Number(value);
  return Number.isFinite(n) && n >= MIN_SHIFT && n <= MAX_SHIFT ? n : null;
}

function requireValue(argv, i, option) {
  if (i + 1 >= argv.length) throw new Error(`Missing value for ${option}`);
  return argv[i + 1];
}

function parseArgs(argv) {
  const o = {
    shifts: [], input: '', output: '', a17: false, formants: false,
    audioOnly: false, force: false, help: false, engineType: 0,
    engineName: 'original Elastique Pro',
  };
  let inputSeen = false;
  let outputSeen = false;

  for (let i = 0; i < argv.length; i++) {
    const arg = argv[i];
    if (arg === '-h' || arg === '--help') { o.help = true; return o; }
    if (arg === '--a17') { o.a17 = true; o.engineName = 'original Sony A17'; continue; }
    if (arg === '--formants') { o.formants = true; continue; }
    if (arg === '--audio-only') { o.audioOnly = true; continue; }
    if (arg === '--force') { o.force = true; continue; }

    if (['-i', '--input', '-o', '--output'].includes(arg)) {
      const value = requireValue(argv, i, arg); i++;
      if (arg === '-i' || arg === '--input') {
        if (inputSeen) throw new Error('Duplicate input.');
        o.input = value; inputSeen = true;
      } else {
        if (outputSeen) throw new Error('Duplicate output.');
        o.output = value; outputSeen = true;
      }
      continue;
    }

    if (arg === '--engine') {
      const name = requireValue(argv, i, arg); i++;
      if (name === 'a17') { o.a17 = true; o.engineName = 'original Sony A17'; continue; }
      const choice = PRO_ENGINES.get(name);
      if (!choice) throw new Error(`Unknown engine: ${name}`);
      o.engineType = choice.type; o.engineName = choice.description;
      continue;
    }

    if (arg === '--') {
      if (inputSeen || i + 1 !== argv.length - 1) throw new Error('Invalid `--`.');
      o.input = argv[++i]; inputSeen = true; break;
    }

    if (isNumericSyntax(arg)) {
      const shift = parseShift(arg);
      if (shift === null) throw new Error('Invalid shift; finite semitones must be in [-36, +36].');
      if (o.shifts.length >= MAX_SHIFTS) throw new Error('Too many shifts.');
      o.shifts.push(shift); continue;
    }

    if (arg.startsWith('-')) throw new Error(`Unknown option or invalid shift: ${arg}`);
    if (inputSeen) throw new Error(`Unexpected argument: ${arg}`);
    o.input = arg; inputSeen = true;
  }

  if (o.shifts.length === 0) throw new Error('At least one pitch shift is required.');
  if (o.formants && o.a17) throw new Error('Formant preservation is supported only by Elastique.');
  if (!o.input) throw new Error('No input path supplied.');
  // Original can request interactive input; this reconstruction leaves that to callers.
  return o;
}

function chooseOutput(o, hasVideo = false) {
  if (o.output) return path.resolve(o.output);
  const inputReal = fs.realpathSync(o.input);
  const parsed = path.parse(inputReal);
  const ext = o.audioOnly ? 'wav' : (hasVideo ? 'mkv' : 'wav');
  return path.join(parsed.dir, `${parsed.name}.pitched.${ext}`);
}

function validateFiles(o) {
  if (!fs.existsSync(o.input) || !fs.statSync(o.input).isFile()) {
    throw new Error('Input must be a regular local audio or video file.');
  }
  const inputReal = fs.realpathSync(o.input);
  o.output = chooseOutput(o);
  const outputResolved = path.resolve(o.output);
  o.output = outputResolved;

  const ext = path.extname(outputResolved);
  if (ext !== '.wav' && ext !== '.mkv') throw new Error('Choose .wav or .mkv output.');
  if (fs.existsSync(outputResolved)) {
    const outputReal = fs.realpathSync(outputResolved);
    if (inputReal === outputReal || outputResolved === inputReal) throw new Error('Output must differ from input.');
    if (!o.force) throw new Error(`Output exists; use --force to replace it: ${outputResolved}`);
  } else if (inputReal === outputResolved) {
    throw new Error('Output must differ from input.');
  }
  return o;
}

function run(argv, stdout = process.stdout, stderr = process.stderr) {
  let o;
  try {
    o = parseArgs(argv);
    if (o.help) { printHelp(stdout); return 0; }
    validateFiles(o);
    stderr.write('Recovered CLI skeleton; DSP and media pipeline are not implemented.\n');
    stderr.write(`Engine: ${o.a17 ? 'original Sony A17' : o.engineName}\n`);
    stderr.write(`Formants: ${o.formants ? 'yes' : 'no'}\n`);
    stderr.write(`Shifts: ${o.shifts.join(' ')} semitones\n`);
    stderr.write(`Input:  ${o.input}\nOutput: ${o.output}\n`);
    return 3;
  } catch (error) {
    stderr.write(`${error.message}\n`);
    return 2;
  }
}

if (require.main === module) process.exitCode = run(process.argv.slice(2));
module.exports = { HELP_TEXT, parseShift, isNumericSyntax, parseArgs, chooseOutput, validateFiles, run };
