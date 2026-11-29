cmake_minimum_required(VERSION 3.18)
project(MyBedrockClient)

set(CMAKE_CXX_STANDARD 17)

file(GLOB IMGUI_SOURCES "third_party/imgui/*.cpp")

add_library(MyBedrockClient SHARED
    src/main.cpp
    src/Menu/Menu.cpp
    src/Modules/BlockOutline.h
    src/Modules/FpsCounter.h
    src/Modules/Zoom.h
    src/Modules/Gyro.h
    src/Modules/GlintColor.h
    ${IMGUI_SOURCES}
)

target_include_directories(MyBedrockClient PRIVATE
    src
    third_party/imgui
)
