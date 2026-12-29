#pragma once
#include "Effect.h"
#include <vector>

class Tremolo : public Effect {
  public:
    void process(std::vector<float> &samples) override;
    void Init(float sampleRate) override;

  private:
    float m_step = 0.0f;
    float m_depth = 0.0f;
};