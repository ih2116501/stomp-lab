#pragma once
#include "AudioData.h"
#include <optional>
#include <string>

namespace AudioIO {

std::optional<AudioData> load(const std::string &filePath);
bool save(const AudioData &audioData);
} // namespace AudioIO