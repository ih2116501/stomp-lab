#include "AudioIO.h"
#include "Effect.h"
#include "OctaveFuzz.h"
#include <iostream>

int main(int argc, char *argv[]) {
    const std::string inputPath = argc > 1 ? argv[1] : "./data/sample1.wav";
    const std::string outputPath = argc > 2 ? argv[2] : "./out.wav";

    std::optional<AudioData> audioData = AudioIO::load(inputPath);
    if (!audioData) {
        std::cerr << "load failed: " << inputPath;
        return 1;
    }

    AudioInfo audioInfo = audioData->info;
    OctaveFuzz effect;
    for (int ch = 0; ch < audioInfo.numChannels; ch++) {
        for (int i = 0; i < audioInfo.numSamples; i++) {
            effect.process(audioData->buffer[ch][i]);
        }
    }

    if (!AudioIO::save(audioData.value(), outputPath)) {
        std::cerr << "save failed\n";
        return 1;
    }
    return 0;
}