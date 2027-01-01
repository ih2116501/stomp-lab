#include "Effect.h"

class Delay : public Effect {
  public:
    void Init(float sampleRate) override;
    void process(std::vector<float> &samples) override;

  private:
    float m_sampleRate;
    std::vector<float> m_delayBuffer;
    size_t m_delayTime;
    size_t m_repeats;
};