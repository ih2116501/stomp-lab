#include "AudioIO.h"
#include "Effect.h"
#include "OctaveFuzz.h"
#include <iostream>

int main() {
    const std::string wavPath = "./data/sample1.wav";
    std::optional<AudioData> audioData = AudioIO::load(wavPath);
    if (!audioData) {
        std::cerr << "load failed\n";
        return 1;
    }

    AudioInfo audioInfo = audioData->info;
    OctaveFuzz effect;
    for (int ch = 0; ch < audioInfo.numChannels; ch++) {
        for (int i = 0; i < audioInfo.numSamples; i++) {
            effect.process(audioData->buffer[ch][i]);
        }
    }

    if (!AudioIO::save(audioData.value())) {
        std::cerr << "save failed\n";
        return 1;
    }
    return 0;
}