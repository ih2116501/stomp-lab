#pragma once
#include "Effect.h"
#include <memory>
#include <vector>

class EffectChain {
  public:
    void Init(float sampleRate);
    void addEffect(std::unique_ptr<Effect>);
    void process(std::vector<float> &samples);

  private:
    std::vector<std::unique_ptr<Effect>> m_chain;
    float m_sampleRate = -1.0f;
};