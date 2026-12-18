#include "OctaveFuzz.h"
#include <cmath>

void OctaveFuzz::process(float &sample) {
    sample = std::abs(std::tanh(sample * 10));
}