#pragma once
#include "Effect.h"
#include <memory>
#include <vector>

class EffectChain {
  public:
    void addEffect(std::unique_ptr<Effect>);
    void process(std::vector<float> &samples);

  private:
    std::vector<std::unique_ptr<Effect>> chain;
};