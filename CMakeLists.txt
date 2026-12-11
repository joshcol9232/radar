cmake_minimum_required(VERSION 3.28)
project(CMakeSFMLProject LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

project(radar)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)
FetchContent_MakeAvailable(SFML)

add_executable(radar src/main.cpp
               src/RadarDisplay.cpp
               src/RadarDisplay.h
               src/constants.h
               src/Animation.h
               src/PlaneLocationAnimation.cpp
               src/PlaneLocationAnimation.h
               src/Plane.cpp
               src/Plane.h)

target_compile_features(radar PRIVATE cxx_std_17)
target_link_libraries(radar PRIVATE SFML::Graphics SFML::System)

set_property(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT radar)