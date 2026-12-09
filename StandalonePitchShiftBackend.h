#pragma once

#include <algorithm>
#include <cmath>
#include <complex>
#include <cstddef>
#include <vector>

#include "DspBackend.h"

namespace elastique
{

// The `Elastique Pro`/`Sony A17` path is a port of standalone_pitch.cpp's
// independent phase-vocoder `shiftChannel`. Other engines are separate
// independent model configurations of the same vocoder (window size,
// brightness, transient focus, formant envelope). This is NOT proprietary
// Elastique Pro, Sony A17, or a licensed DSP engine; model outputs do not claim
// bit-exact proprietary accuracy.
class StandalonePitchShiftBackend final : public DspBackend
{
public:
    struct EngineVariant
    {
        size_t fftSize = 2048;
        double brightness = 0.0; // 0 = none; independent high-frequency tilt
        bool transientFocus = false;
        bool formantBias = false;
    };

    static EngineVariant variantFor (EngineSelection engine) noexcept
    {
        switch (engine)
        {
            case EngineSelection::ElastiquePro:           return { 2048, 0.00, false, false };
            case EngineSelection::ElastiqueEfficient:     return { 1024, 0.00, false, false };
            case EngineSelection::ElastiqueSoloist:       return { 1024, 0.05, true,  false };
            case EngineSelection::ElastiqueSoloistSpeech: return { 2048, 0.00, false, true  };
            case EngineSelection::Mode0:                  return { 2048, 0.00, false, false };
            case EngineSelection::Mode1:                  return { 1024, 0.00, false, false };
            case EngineSelection::Mode2:                  return { 512,  0.00, false, false };
            case EngineSelection::Mode3:                  return { 4096, 0.00, false, false };
            case EngineSelection::Mode4:                  return { 1024, 0.10, true,  false };
            case EngineSelection::Mode5:                  return { 2048, 0.05, false, true  };
            case EngineSelection::SonyA17:                return { 1024, 0.10, false, false };
        }

        return {};
    }

    void renderVoice (const juce::AudioBuffer<float>& input,
                      juce::AudioBuffer<float>& output,
                      const VoiceRenderParameters& parameters) override
    {
        output.clear();

        const int numSamples = juce::jmin (input.getNumSamples(), output.getNumSamples());
        const int numChannels = juce::jmin (input.getNumChannels(), output.getNumChannels());
        if (numSamples <= 0 || numChannels <= 0)
            return;

        const double shiftSemitones = juce::jlimit (-36.0, 36.0, parameters.shiftSemitones);
        const bool preserveFormants = parameters.preserveFormants && ! isA17 (parameters.engine);
        const auto variant = variantFor (parameters.engine);

        for (int ch = 0; ch < numChannels; ++ch)
        {
            std::vector<float> source (static_cast<size_t> (numSamples));
            const float* sourcePtr = input.getReadPointer (ch);
            for (int i = 0; i < numSamples; ++i)
                source[static_cast<size_t> (i)] =
                    std::isfinite (sourcePtr[i]) ? sourcePtr[i] : 0.0f;

            const auto rendered = shiftChannelVariant (source, shiftSemitones, preserveFormants, variant);
            float* destination = output.getWritePointer (ch);
            for (int i = 0; i < numSamples; ++i)
            {
                const float value = rendered[static_cast<size_t> (i)];
                destination[i] = std::isfinite (value) ? value : 0.0f;
            }
        }
    }

    // Exact standalone_pitch.cpp behavior for its two presets. Kept for
    // verification against the original source; bit-exact for Pro and A17.
    static std::vector<float> shiftChannel (const std::vector<float>& in,
                                            double semis,
                                            bool preserve,
                                            bool a17)
    {
        EngineVariant variant;
        variant.fftSize = a17 ? 1024 : 2048;
        variant.brightness = a17 ? 0.10 : 0.0;
        return shiftChannelVariant (in, semis, preserve, variant);
    }

    static std::vector<float> shiftChannelVariant (const std::vector<float>& in,
                                                   double semis,
                                                   bool preserve,
                                                   const EngineVariant& variant)
    {
        if (std::abs (semis) < 1e-9)
            return in;

        const double ratio = std::pow (2.0, semis / 12.0);
        const size_t N = variant.fftSize;
        const size_t H = N / 4;
        const size_t bins = N / 2 + 1;
        const size_t len = in.size();
        const size_t outLen = len;

        std::vector<double> win (N);
        for (size_t i = 0; i < N; ++i)
            win[i] = 0.5 - 0.5 * std::cos (2.0 * kPi * static_cast<double> (i) / static_cast<double> (N - 1));

        const size_t frames = len == 0 ? 0 : (len + N - H - 1) / H + 1;
        std::vector<double> out (outLen + N, 0.0);
        std::vector<double> norm (outLen + N, 0.0);
        std::vector<double> prev (bins, 0.0);
        std::vector<double> prevMag (bins, 0.0);
        std::vector<double> sumPhase (bins, 0.0);
        bool firstFrame = true;

        for (size_t fr = 0; fr < frames; ++fr)
        {
            const long pos = static_cast<long> (fr * H) - static_cast<long> (N / 2);
            std::vector<std::complex<double>> X (N);
            for (size_t i = 0; i < N; ++i)
            {
                const long ix = pos + static_cast<long> (i);
                const double s = (ix >= 0 && static_cast<size_t> (ix) < len)
                    ? static_cast<double> (in[static_cast<size_t> (ix)]) : 0.0;
                X[i] = std::complex<double> (s * win[i], 0.0);
            }
            fft (X, false);

            std::vector<double> mag (bins), phase (bins), trueFreq (bins);
            for (size_t k = 0; k < bins; ++k)
            {
                mag[k] = std::abs (X[k]);
                phase[k] = std::arg (X[k]);
            }

            for (size_t k = 0; k < bins; ++k)
            {
                const double expected = 2.0 * kPi * static_cast<double> (k * H) / static_cast<double> (N);
                const double delta = firstFrame ? 0.0 : wrap (phase[k] - prev[k] - expected);
                trueFreq[k] = 2.0 * kPi * static_cast<double> (k) / static_cast<double> (N) + delta / static_cast<double> (H);
            }

            double transientGain = 1.0;
            if (variant.transientFocus && ! firstFrame)
            {
                double flux = 0.0, total = 0.0;
                for (size_t k = 0; k < bins; ++k)
                {
                    flux += std::max (0.0, mag[k] - prevMag[k]);
                    total += mag[k];
                }
                transientGain = 1.0 + std::min (0.25, flux / std::max (1e-8, total));
            }
            prevMag = mag;

            const auto env = preserve ? envelope (mag, variant.formantBias ? 10 : 18)
                                      : std::vector<double> {};
            std::vector<std::complex<double>> Y (N, std::complex<double> (0.0, 0.0));

            for (size_t k = 0; k < bins; ++k)
            {
                const double src = static_cast<double> (k) / ratio;
                if (src >= static_cast<double> (bins - 1))
                    continue;

                const size_t lo = static_cast<size_t> (src);
                const double t = src - static_cast<double> (lo);
                double m = mag[lo] * (1.0 - t) + mag[lo + 1] * t;
                const double freq = trueFreq[lo] * (1.0 - t) + trueFreq[lo + 1] * t;

                if (firstFrame)
                    sumPhase[k] = phase[lo] * (1.0 - t) + phase[lo + 1] * t;
                else
                    sumPhase[k] += freq * ratio * static_cast<double> (H);

                if (preserve)
                {
                    const double dstEnv = env[std::min (k, bins - 1)];
                    const double srcEnv = env[lo];
                    m *= dstEnv / std::max (1e-8, srcEnv);
                }

                if (variant.brightness > 0.0)
                {
                    const double tilt = 1.0
                        + variant.brightness
                            * std::min (1.0, static_cast<double> (k) / (static_cast<double> (bins) * 0.65));
                    m *= tilt;
                }

                m *= transientGain;
                Y[k] = std::polar (m, sumPhase[k]);
            }

            prev = phase;
            firstFrame = false;

            for (size_t k = 1; k < bins - 1; ++k)
                Y[N - k] = std::conj (Y[k]);

            fft (Y, true);

            for (size_t i = 0; i < N; ++i)
            {
                const long ix = pos + static_cast<long> (i);
                if (ix >= 0 && static_cast<size_t> (ix) < out.size())
                {
                    const auto at = static_cast<size_t> (ix);
                    out[at] += Y[i].real() * win[i];
                    norm[at] += win[i] * win[i];
                }
            }
        }

        std::vector<float> result (len);
        for (size_t i = 0; i < len; ++i)
            result[i] = static_cast<float> (norm[i] > 1e-9 ? out[i] / norm[i] : 0.0);
        return result;
    }

private:
    static constexpr double kPi = 3.14159265358979323846;

    static void fft (std::vector<std::complex<double>>& a, bool inv)
    {
        const size_t n = a.size();
        for (size_t i = 1, j = 0; i < n; ++i)
        {
            size_t bit = n >> 1;
            for (; j & bit; bit >>= 1)
                j ^= bit;
            j ^= bit;
            if (i < j)
                std::swap (a[i], a[j]);
        }

        for (size_t len = 2; len <= n; len <<= 1)
        {
            const double ang = 2.0 * kPi / static_cast<double> (len) * (inv ? 1.0 : -1.0);
            const std::complex<double> wl (std::cos (ang), std::sin (ang));
            for (size_t i = 0; i < n; i += len)
            {
                std::complex<double> w (1.0);
                for (size_t j = 0; j < len / 2; ++j)
                {
                    const auto u = a[i + j];
                    const auto v = a[i + j + len / 2] * w;
                    a[i + j] = u + v;
                    a[i + j + len / 2] = u - v;
                    w *= wl;
                }
            }
        }

        if (inv)
            for (auto& x : a)
                x /= static_cast<double> (n);
    }

    static double wrap (double x)
    {
        while (x > kPi)
            x -= 2.0 * kPi;
        while (x < -kPi)
            x += 2.0 * kPi;
        return x;
    }

    static std::vector<double> envelope (const std::vector<double>& m, int r)
    {
        std::vector<double> e (m.size());
        for (size_t k = 0; k < m.size(); ++k)
        {
            double s = 0.0;
            int n = 0;
            for (int j = -r; j <= r; ++j)
            {
                const int q = static_cast<int> (k) + j;
                if (q >= 0 && q < static_cast<int> (m.size()))
                {
                    s += std::log (std::max (1e-8, m[static_cast<size_t> (q)]));
                    ++n;
                }
            }
            e[k] = std::exp (s / std::max (1, n));
        }
        return e;
    }
};

} // namespace elastique
