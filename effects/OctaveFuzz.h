#pragma once
#include "Effect.h"

class OctaveFuzz : public Effect {
  public:
    void process(float &sample) override;
};