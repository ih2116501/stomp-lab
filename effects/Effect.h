#pragma once
#include <vector>

class Effect {
  public:
    virtual ~Effect() = default;
    virtual void process(std::vector<float> &samples) = 0;
    virtual void Init(float sampleRate) {
    }

  protected:
    // float m_sampleRate = 0.0f;
};