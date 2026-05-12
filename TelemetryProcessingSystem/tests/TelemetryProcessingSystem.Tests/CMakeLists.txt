cmake_minimum_required(VERSION 3.10)

project(TelemetryProcessingSystemTests)

# Specify the path to the main application
set(MAIN_APP_DIR "${CMAKE_SOURCE_DIR}/../src/TelemetryProcessingSystem")

# Include the main application headers
include_directories(${MAIN_APP_DIR}/include)

# Add the test source files
file(GLOB TEST_SOURCES "test/*.cpp")

# Create the test executable
add_executable(TelemetryProcessingSystemTests ${TEST_SOURCES})

# Link the main application library
target_link_libraries(TelemetryProcessingSystemTests PRIVATE TelemetryProcessingSystem)