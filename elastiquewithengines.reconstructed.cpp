// Reconstructed CLI skeleton recovered from static analysis of `elastiquewithengines`.
// NOT original source. NOT equivalent. No audio decoding, DSP, or muxing is implemented.
// Original embedded DSP is proprietary/native x86-64 machine code; see embedded_dsp_* outputs.

#include <cerrno>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <filesystem>
#include <iostream>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

namespace fs = std::filesystem;

namespace recovered {

constexpr int kMaxShifts = 16;
constexpr double kMinShift = -36.0;
constexpr double kMaxShift = 36.0;

// Conceptual recovered native boundary. Original precise ABI/calls are in
// `elastiquewithengines.pseudo.c`, `elastiquewithengines.intel.asm`, and
// `embedded_dsp_*`; these declarations are not called by this skeleton.
extern "C" int engine_load();
extern "C" void engine_unload();
extern "C" int engine_add_pro(
    float* input, float* mix, std::uint64_t frames, unsigned channels,
    unsigned sample_rate, double shift, int preserve_formants);
extern "C" int engine_add_a17(
    float* input, float* mix, std::uint64_t frames, unsigned channels,
    unsigned sample_rate, double shift, const char* scratch_directory);

struct EngineChoice {
    const char* name;
    const char* description;
    int type;
};

inline constexpr EngineChoice kProEngines[] = {
    {"elastique", "Elastique Pro", 0},
    {"pro",       "Elastique Pro", 0},
    {"eff",       "Elastique Efficient", 2},
    {"efficient", "Elastique Efficient", 2},
    {"soloist",   "Elastique Soloist (monophonic)", 4},
    {"soloist-mono", "Elastique Soloist (monophonic)", 4},
    {"speech",    "Elastique Soloist (speech)", 5},
    {"soloist-speech", "Elastique Soloist (speech)", 5},
    {"mode0", "Elastique engine mode 0", 0},
    {"mode1", "Elastique engine mode 1", 1},
    {"mode2", "Elastique engine mode 2", 2},
    {"mode3", "Elastique engine mode 3", 3},
    {"mode4", "Elastique engine mode 4", 4},
    {"mode5", "Elastique engine mode 5", 5},
};

constexpr const char* kHelpText = R"HELP(Usage: elastique SHIFT [SHIFT ...] INPUT [-o OUTPUT.wav|OUTPUT.mkv]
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
)HELP";

struct Options {
    std::vector<double> shifts;
    std::string input;
    std::string output;
    bool a17 = false;
    bool formants = false;
    bool audio_only = false;
    bool force = false;
    bool help = false;
    int engine_type = 0;
    std::string engine_name = "original Elastique Pro";
};

bool parse_shift(const char* text, double& value) {
    errno = 0;
    char* end = nullptr;
    value = std::strtod(text, &end);
    return end != text && end != nullptr && *end == '\0' && errno == 0
        && std::isfinite(value) && value >= kMinShift && value <= kMaxShift;
}

void require_value(int& i, int argc, char** argv, const std::string& option) {
    if (++i >= argc) throw std::runtime_error("Missing value for " + option);
}

Options parse_args(int argc, char** argv) {
    Options o;
    bool input_seen = false;
    bool output_seen = false;

    for (int i = 1; i < argc; ++i) {
        const std::string arg = argv[i];
        if (arg == "-h" || arg == "--help") { o.help = true; return o; }
        if (arg == "--a17") { o.a17 = true; o.engine_name = "original Sony A17"; continue; }
        if (arg == "--formants") { o.formants = true; continue; }
        if (arg == "--audio-only") { o.audio_only = true; continue; }
        if (arg == "--force") { o.force = true; continue; }

        if (arg == "-i" || arg == "--input" || arg == "-o" || arg == "--output") {
            require_value(i, argc, argv, arg);
            if (arg == "-i" || arg == "--input") {
                if (input_seen) throw std::runtime_error("Duplicate input.");
                o.input = argv[i]; input_seen = true;
            } else {
                if (output_seen) throw std::runtime_error("Duplicate output.");
                o.output = argv[i]; output_seen = true;
            }
            continue;
        }

        if (arg == "--engine") {
            require_value(i, argc, argv, arg);
            const std::string name = argv[i];
            if (name == "a17") {
                o.a17 = true; o.engine_name = "original Sony A17";
                continue;
            }
            bool found = false;
            for (const auto& choice : kProEngines) {
                if (name == choice.name) {
                    o.engine_type = choice.type;
                    o.engine_name = choice.description;
                    found = true; break;
                }
            }
            if (!found) throw std::runtime_error("Unknown engine: " + name);
            continue;
        }

        if (arg == "--") {
            if (input_seen || i + 1 != argc - 1) throw std::runtime_error("Invalid `--`.");
            o.input = argv[++i]; input_seen = true; break;
        }

        double shift = 0.0;
        if (parse_shift(arg.c_str(), shift)) {
            if (o.shifts.size() >= kMaxShifts) throw std::runtime_error("Too many shifts.");
            o.shifts.push_back(shift); continue;
        }

        if (!arg.empty() && arg[0] == '-') throw std::runtime_error("Unknown option or invalid shift: " + arg);
        if (input_seen) throw std::runtime_error("Unexpected argument: " + arg);
        o.input = arg; input_seen = true;
    }

    if (o.shifts.empty()) throw std::runtime_error("At least one pitch shift is required.");
    if (o.formants && o.a17) throw std::runtime_error("Formants require Elastique Pro, not A17.");
    if (o.input.empty()) {
        std::cerr << "Input audio/video path: ";
        if (!std::getline(std::cin, o.input)) throw std::runtime_error("No input path supplied.");
        // Original trims trailing CR/LF from interactive input.
        while (!o.input.empty() && (o.input.back() == '\n' || o.input.back() == '\r')) o.input.pop_back();
    }
    if (o.input.empty()) throw std::runtime_error("No input path supplied.");
    return o;
}

fs::path absolute_path(const fs::path& p) { return fs::absolute(p).lexically_normal(); }

fs::path choose_output(Options& o, bool has_video = false) {
    if (!o.output.empty()) return absolute_path(o.output);

    fs::path input = fs::canonical(o.input);
    fs::path base = input;
    base.replace_extension();
    base += ".pitched.";
    base += (o.audio_only ? "wav" : (has_video ? "mkv" : "wav"));
    return base;
}

void validate_files(Options& o) {
    const fs::path input = fs::canonical(o.input); // throws if input does not exist
    if (!fs::is_regular_file(input)) throw std::runtime_error("Input must be a regular local audio or video file.");

    o.output = choose_output(o).string();
    const fs::path output = absolute_path(o.output);
    o.output = output.string();

    if (output.extension() != ".wav" && output.extension() != ".mkv")
        throw std::runtime_error("Choose .wav or .mkv output.");
    if (fs::exists(output)) {
        if (fs::equivalent(input, output)) throw std::runtime_error("Output must differ from input.");
        if (!o.force) throw std::runtime_error("Output exists; use --force: " + output.string());
    } else if (input == output) {
        throw std::runtime_error("Output must differ from input.");
    }
}

} // namespace recovered

int main(int argc, char** argv) {
    try {
        recovered::Options o = recovered::parse_args(argc, argv);
        if (o.help) { std::cout << recovered::kHelpText; return 0; }
        recovered::validate_files(o);

        std::cerr << "Recovered CLI skeleton; DSP and media pipeline are not implemented.\n"
                  << "Engine: " << (o.a17 ? "original Sony A17" : o.engine_name) << '\n'
                  << "Formants: " << (o.formants ? "yes" : "no") << '\n'
                  << "Shifts:";
        for (double shift : o.shifts) std::cerr << ' ' << shift;
        std::cerr << " semitones\nInput:  " << o.input << "\nOutput: " << o.output << '\n';
        return 3; // Original repository's recovered skeleton uses this for unimplemented DSP.
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n'
                  << recovered::kHelpText;
        return 2;
    }
}
