// Reconstructed interface skeleton based on static analysis of the supplied ELF.
// This is NOT the original source and is not a functional replacement for the DSP.
// The original executable embeds a proprietary native DSP image (~11 MB ELF overall).

#include <cerrno>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <iostream>
#include <optional>
#include <string>
#include <vector>

namespace fs = std::filesystem;

struct Options {
    std::vector<double> shifts; // semitones, one per voice
    std::string input;
    std::string output;
    std::string engine = "elastique"; // default: original Elastique Pro
    bool audio_only = false;
    bool formants = false;
    bool force = false;
    bool a17_preset = false;
};

static void print_help() {
    std::cout
      << "Usage: elastique SHIFT [SHIFT ...] INPUT [-o OUTPUT.wav|OUTPUT.mkv]\n"
      << "       elastique --a17 -6 8 input.mp4\n\n"
      << "Shifts are semitones, including decimals, from -36 to +36.\n"
      << "If INPUT is omitted, its path is requested interactively.\n"
      << "  --engine elastique|a17  Engine (default: original Elastique Pro)\n"
      << "  --a17                  Sony A17 Drums (minimum echo) preset\n"
      << "  --formants             Preserve formants (Elastique only)\n"
      << "  --audio-only           Extract audio from video, output WAV\n"
      << "  -i, --input FILE       Explicit input path\n"
      << "  -o, --output FILE      Output; default: INPUT.pitched.wav/.mkv\n"
      << "  --force                Replace an existing output\n"
      << "  -h, --help             Show this help\n\n"
      << "Voices are summed at full gain; no averaging, normalization or limiter.\n"
      << "Output is float32 PCM. Video is copied into MKV without re-encoding.\n";
}

static bool parse_shift(const char* s, double& value) {
    errno = 0;
    char* end = nullptr;
    value = std::strtod(s, &end);
    return end != s && *end == '\0' && errno == 0 && std::isfinite(value)
        && value >= -36.0 && value <= 36.0;
}

static std::optional<Options> parse_args(int argc, char** argv) {
    Options o;
    bool input_seen = false;
    for (int i = 1; i < argc; ++i) {
        const std::string arg = argv[i];
        if (arg == "-h" || arg == "--help") return std::nullopt;
        if (arg == "--audio-only") { o.audio_only = true; continue; }
        if (arg == "--formants") { o.formants = true; continue; }
        if (arg == "--force") { o.force = true; continue; }
        if (arg == "--a17") { o.a17_preset = true; o.engine = "a17"; continue; }
        if (arg == "--engine" || arg == "-i" || arg == "--input" || arg == "-o" || arg == "--output") {
            if (++i >= argc) throw std::runtime_error("Missing option value: " + arg);
            if (arg == "--engine") o.engine = argv[i];
            else if (arg == "-i" || arg == "--input") { o.input = argv[i]; input_seen = true; }
            else o.output = argv[i];
            continue;
        }
        double shift{};
        if (parse_shift(arg.c_str(), shift)) { o.shifts.push_back(shift); continue; }
        if (!arg.empty() && arg[0] == '-')
            throw std::runtime_error("Unknown option or invalid shift: " + arg);
        if (!input_seen) { o.input = arg; input_seen = true; }
        else throw std::runtime_error("Unexpected argument: " + arg);
    }
    if (o.shifts.empty()) throw std::runtime_error("At least one pitch shift is required.");
    if (o.engine != "elastique" && o.engine != "a17")
        throw std::runtime_error("Unsupported engine: " + o.engine);
    if (o.formants && o.engine != "elastique")
        throw std::runtime_error("Formant preservation is supported only by Elastique.");
    if (o.input.empty()) {
        std::cout << "Input audio/video path: ";
        std::getline(std::cin, o.input);
    }
    if (o.input.empty()) throw std::runtime_error("No input path supplied.");
    if (o.output.empty()) {
        fs::path p(o.input);
        o.output = (p.parent_path() / (p.stem().string() + ".pitched" +
            (o.audio_only ? ".wav" : (p.extension() == ".mkv" ? ".mkv" : ".mkv")))).string();
    }
    return o;
}

// Recovered exported symbols from the ELF. Exact ABI signatures are not fully
// recoverable from names alone; these declarations are conceptual placeholders.
extern "C" int engine_load();
extern "C" void engine_unload();
// engine_add_pro(...) and engine_add_a17(...) call into the embedded DSP image.
// Their precise prototypes and calling conventions need Ghidra/decompiler analysis.

int main(int argc, char** argv) {
    try {
        auto parsed = parse_args(argc, argv);
        if (!parsed) { print_help(); return 0; }
        const Options& o = *parsed;

        if (!fs::is_regular_file(o.input))
            throw std::runtime_error("Input must be a regular local audio or video file.");
        if (fs::equivalent(fs::weakly_canonical(o.input), fs::weakly_canonical(o.output)))
            throw std::runtime_error("Output must differ from input.");
        if (fs::exists(o.output) && !o.force)
            throw std::runtime_error("Output exists; use --force to replace it.");

        // Original flow, inferred from strings and native symbols:
        // 1. Probe/decode input audio (1-48 channels, 8-192 kHz).
        // 2. Load the embedded DSP image (engine_load).
        // 3. For each SHIFT, create a voice at unity gain and sum voices.
        // 4. Write float32 PCM WAV, or mux copied video into MKV without re-encoding.
        // 5. Report peak; do not normalize, attenuate, or limit the mix.
        // 6. Release DSP resources (engine_unload).
        // The decoder/muxer and DSP implementation must be reconstructed separately.
        std::cerr << "This is a recovered CLI skeleton, not a functional DSP build.\n"
                  << "The embedded Elastique DSP and media pipeline are not reconstructed.\n";
        return 3;
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 2;
    }
}
