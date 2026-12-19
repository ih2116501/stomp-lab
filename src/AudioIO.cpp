#include "AudioIO.h"
#include "AudioFile.h"
#include <optional>

namespace AudioIO {

std::optional<AudioData> load(const std::string &filePath) {
    AudioFile<float> audioFile;
    if (!audioFile.load(filePath))
        return std::nullopt;

    AudioInfo info = {
        audioFile.getNumChannels(),
        audioFile.getNumSamplesPerChannel(),
        static_cast<int>(audioFile.getSampleRate()),
        audioFile.getBitDepth(),
    };

    AudioData audioData = {
        info,
        std::move(audioFile.samples),
    };
    return audioData;
}

bool save(const AudioData &audioData, const std::string &outputPath) {
    AudioFile<float> audioFile;
    const AudioInfo &audioInfo = audioData.info;
    audioFile.setAudioBuffer(audioData.buffer);
    audioFile.setAudioBufferSize(audioInfo.numChannels, audioInfo.numSamples);
    audioFile.setNumChannels(audioInfo.numChannels);
    audioFile.setNumSamplesPerChannel(audioInfo.numSamples);
    audioFile.setBitDepth(audioInfo.bitDepth);
    audioFile.setSampleRate(audioInfo.sampleRate);
    bool ok = audioFile.save(outputPath);
    return ok;
}

} // namespace AudioIO