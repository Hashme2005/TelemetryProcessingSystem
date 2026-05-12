cmake_minimum_required(VERSION 3.10)

project(TelemetryProcessingSystem)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directories
include_directories(include)

# Source files
file(GLOB SOURCES "src/*.cpp")

# Create the executable
add_executable(TelemetryProcessingSystem ${SOURCES})

# Link any necessary libraries here
# target_link_libraries(TelemetryProcessingSystem <libraries>)