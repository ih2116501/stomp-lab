#include "Delay.h"

void Delay::Init(float sampleRate) {
    m_sampleRate = sampleRate;
    m_delayTime = sampleRate * 0.6f;
    m_repeats = 2;
}

void Delay::process(std::vector<float> &samples) {
    for (size_t i = 0; i < samples.size(); i++) {
        m_delayBuffer.push_back(samples[i]);
        float gain = 0.3f;
        for (size_t k = 1; k < m_repeats + 1; k++) {
            if (i >= m_delayTime * k)
                samples[i] += m_delayBuffer[i - m_delayTime * k] * gain;
            gain *= 0.3f;
        }
    }
}