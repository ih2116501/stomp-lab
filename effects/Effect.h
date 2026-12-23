#pragma once
#include <vector>

class Effect {
  public:
    virtual ~Effect() = default;
    virtual void process(std::vector<float> &samples) = 0;
};