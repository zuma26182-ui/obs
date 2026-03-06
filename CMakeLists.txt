cmake_minimum_required(VERSION 3.16)
project(obs-udp-stream C)

set(CMAKE_C_STANDARD 99)

# These come from the workflow's -D options
set(OBS_ROOT "${OBS_ROOT}" CACHE PATH "OBS source root")
set(FFMPEG_ROOT "${FFMPEG_ROOT}" CACHE PATH "FFmpeg root")

# Include directories (OBS headers and FFmpeg)
include_directories(
    "${OBS_ROOT}/libobs"
    "${OBS_ROOT}/UI/obs-frontend-api"
    "${FFMPEG_ROOT}/include"
)

add_library(obs-udp-stream MODULE
    src/obs-udp-stream.c
)

# On Windows, OBS plugins are regular DLLs
set_target_properties(obs-udp-stream PROPERTIES
    PREFIX ""
    SUFFIX ".dll"
)

# Link against FFmpeg libraries (adjust as needed)
target_link_directories(obs-udp-stream PRIVATE
    "${FFMPEG_ROOT}/lib"
)

target_link_libraries(obs-udp-stream PRIVATE
    avformat
    avcodec
    avutil
    swscale
    swresample
)

