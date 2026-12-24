#pragma once
#include "Effect.h"
#include <vector>

class Tremolo : public Effect {
  public:
    void process(std::vector<float> &samples) override;
};
