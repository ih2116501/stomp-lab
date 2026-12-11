#include "AudioFile.h"

int main()
{
    AudioFile<float> audioFileIn;
    AudioFile<float> audioFileOut;
    AudioFile<float>::AudioBuffer buffer;
    audioFileIn.load("./data/sample1.wav");
    audioFileIn.printSummary();
    
    int numChannels = audioFileIn.getNumChannels();
    int numSamples = audioFileIn.getNumSamplesPerChannel();
    
    buffer.resize(numChannels);
    buffer[0].resize(numSamples);
    buffer[1].resize(numSamples);

    audioFileOut.setAudioBufferSize (numChannels, numSamples);
    
    for(int ch = 0; ch < numChannels; ch++)
    {
        for(int i = 0; i < numSamples; i++)
        {
            float currentSamples = audioFileIn.samples[ch][i];
            buffer[ch][i] = std::abs(tanh(currentSamples*50));
        }   
    }    
    bool ok = audioFileOut.setAudioBuffer (buffer);
    audioFileOut.setBitDepth(16);
    audioFileOut.setSampleRate(44100);
    audioFileOut.save("out.wav");

    return 0;
}