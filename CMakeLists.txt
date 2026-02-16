cmake_minimum_required(VERSION 3.10)
project(fusion VERSION 1.0.0 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Library sources
set(FUSION_SOURCES
    src/fusion/math/math.cpp
    src/fusion/vector/vector3.cpp
)

# Library headers
set(FUSION_HEADERS
    include/fusion/fusion.h
    include/fusion/math/math.h
    include/fusion/vector/vector3.h
)

# Create static library
add_library(fusion STATIC ${FUSION_SOURCES} ${FUSION_HEADERS})

# Include directories
target_include_directories(fusion PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

# Installation rules
install(TARGETS fusion
    ARCHIVE DESTINATION lib
    LIBRARY DESTINATION lib
    RUNTIME DESTINATION bin
)

install(DIRECTORY include/fusion
    DESTINATION include
    FILES_MATCHING PATTERN "*.h"
)
