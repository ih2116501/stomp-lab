#include "EffectChain.h"

void EffectChain::addEffect(std::unique_ptr<Effect> effect) {
    chain.push_back(std::move(effect));
}

void EffectChain::process(std::vector<float> &samples) {

    for (const std::unique_ptr<Effect> &effect : chain) {
        effect->process(samples);
    }
}