#pragma once
#include <vector>

struct AudioInfo {
    int numChannels = -1;
    int numSamples = -1;
    int sampleRate = -1;
    int bitDepth = -1;
};

struct AudioData {
    AudioInfo info;
    std::vector<std::vector<float>> buffer;
};
