#pragma once
#include "Effect.h"
#include <vector>

class OctaveFuzz : public Effect {
  public:
    void process(std::vector<float> &samples) override;
};