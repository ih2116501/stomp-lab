#include "AudioIO.h"
#include "Effect.h"
#include "OctaveFuzz.h"
#include "Tremolo.h"
#include <iostream>
#include <memory>

int main(int argc, char *argv[]) {
    const std::string inputPath = argc > 1 ? argv[1] : "./data/sample1.wav";
    const std::string outputPath = argc > 2 ? argv[2] : "./out.wav";

    std::optional<AudioData> audioData = AudioIO::load(inputPath);
    if (!audioData) {
        std::cerr << "load failed: " << inputPath;
        return 1;
    }

    AudioInfo audioInfo = audioData->info;
    std::vector<std::unique_ptr<Effect>> chain;

    chain.push_back(std::make_unique<OctaveFuzz>());
    chain.push_back(std::make_unique<Tremolo>());

    for (std::unique_ptr<Effect> &effect : chain) {
        effect->process(audioData->buffer[0]);
    }

    if (!AudioIO::save(audioData.value(), outputPath)) {
        std::cerr << "save failed\n";
        return 1;
    }
    return 0;
}