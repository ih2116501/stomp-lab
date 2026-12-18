#pragma once

class Effect {
  public:
    virtual ~Effect() = default;
    virtual void process(float &sample) = 0;
};