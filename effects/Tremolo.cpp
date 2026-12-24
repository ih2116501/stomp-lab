#include "Tremolo.h"
#include <cmath>
#include <vector>

void Tremolo::process(std::vector<float> &samples) {
    for (int i = 0; i < samples.size(); i++) {
        samples[i] = std::sin(static_cast<float>(i) / 5000) * samples[i];
    }
}