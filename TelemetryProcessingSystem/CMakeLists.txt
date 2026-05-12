cmake_minimum_required(VERSION 3.10)

project(TelemetryProcessingSystem)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directories
include_directories(include)

# Add the main application executable
add_executable(TelemetryProcessingSystem src/main.cpp src/TelemetryProcessor.cpp)

# Add any necessary libraries or dependencies here
# target_link_libraries(TelemetryProcessingSystem <library_name>)

# Add tests
enable_testing()
add_subdirectory(../tests/TelemetryProcessingSystem.Tests tests)