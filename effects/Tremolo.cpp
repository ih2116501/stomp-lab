#include "Tremolo.h"
#include <cmath>
#include <vector>

namespace {
constexpr float TWO_PI = 6.283185307179586f;
}

void Tremolo::Init(float sampleRate) {
    const float rate = 3.0f;
    m_step = TWO_PI * rate / (sampleRate);
}

void Tremolo::process(std::vector<float> &samples) {
    for (size_t i = 0; i < samples.size(); i++) {
        samples[i] = samples[i] * (std::sin(static_cast<float>(i) * m_step) + 1) * 0.5f;
    }
}