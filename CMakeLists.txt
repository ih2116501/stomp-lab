cmake_minimum_required(VERSION 3.21)
project(stomp-lab CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(${PROJECT_NAME} src/main.cpp src/AudioIO.cpp
    effects/OctaveFuzz.cpp effects/Tremolo.cpp
    effects/EffectChain.cpp effects/Delay.cpp)
target_compile_options(${PROJECT_NAME} PRIVATE
    -fdiagnostics-color=always
    -ftemplate-backtrace-limit=1
    -Wall
    -Wextra
    -Wpedantic
)
target_include_directories(${PROJECT_NAME} PRIVATE
    ${CMAKE_SOURCE_DIR}/src
    ${CMAKE_SOURCE_DIR}/external/AudioFile
    ${CMAKE_SOURCE_DIR}/effects
)