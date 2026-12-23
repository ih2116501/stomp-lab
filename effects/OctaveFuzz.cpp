#include "OctaveFuzz.h"
#include <cmath>
#include <vector>

void OctaveFuzz::process(std::vector<float> &samples) {
    for (float &sample : samples) {
        sample = std::abs(std::tanh(sample * 10));
    }
}