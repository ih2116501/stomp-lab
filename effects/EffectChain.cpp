#include "EffectChain.h"

void EffectChain::Init(float sampleRate) {
    m_sampleRate = sampleRate;
}

void EffectChain::addEffect(std::unique_ptr<Effect> effect) {
    effect->Init(m_sampleRate);
    m_chain.push_back(std::move(effect));
}

void EffectChain::process(std::vector<float> &samples) {
    for (const std::unique_ptr<Effect> &effect : m_chain) {
        effect->process(samples);
    }
}