#pragma once

#include <cmath>

class Effect {
  public:
    void process(float &sample) {
        sample = std::abs(std::tanh(sample * 10));
    }
};