# Telemetry Processing System

## Overview
The Telemetry Processing System is designed to efficiently process and analyze telemetry data. This project includes a main application and a suite of tests to ensure the functionality of the telemetry processing components.

## Project Structure
The project is organized as follows:

- **TelemetryProcessingSystem.sln**: Solution file containing references to all projects.
- **README.md**: Documentation for setup and usage.
- **.gitignore**: Specifies files and directories to be ignored by version control.
- **vcpkg.json**: Lists dependencies managed by vcpkg.
- **CMakeLists.txt**: Main CMake configuration file for building the project.
- **docs/**: Contains documentation files.
  - **architecture.md**: Overview of the system architecture.
  - **setup.md**: Instructions for setting up the development environment.
- **scripts/**: PowerShell scripts for project setup and configuration.
  - **bootstrap.ps1**: Automates initial setup.
  - **configure.ps1**: Configures project settings and dependencies.
- **third_party/**: Contains third-party libraries.
  - **README.md**: Information about third-party libraries.
  - **include/**: Header files for third-party libraries.
  - **lib/**: Compiled libraries for third-party dependencies.
- **tools/**: Scripts for installing dependencies.
  - **install-deps.ps1**: Installs necessary dependencies.
- **src/**: Source code for the main application.
  - **TelemetryProcessingSystem/**: Contains the main application project files.
    - **TelemetryProcessingSystem.vcxproj**: Visual Studio project file.
    - **TelemetryProcessingSystem.vcxproj.filters**: File organization for the project.
    - **CMakeLists.txt**: CMake configuration for the main application.
    - **include/**: Header files for the application.
      - **TelemetryProcessor.h**: Declaration of the `TelemetryProcessor` class.
      - **Types.h**: Definitions of types and constants.
    - **src/**: Source files for the application.
      - **main.cpp**: Entry point of the application.
      - **TelemetryProcessor.cpp**: Implementation of the `TelemetryProcessor` methods.
    - **config/**: Configuration files.
      - **default_config.json**: Default configuration settings.
- **tests/**: Unit tests for the application.
  - **TelemetryProcessingSystem.Tests/**: Contains the test project files.
    - **TelemetryProcessingSystem.Tests.vcxproj**: Visual Studio project file for tests.
    - **TelemetryProcessingSystem.Tests.vcxproj.filters**: File organization for the test project.
    - **CMakeLists.txt**: CMake configuration for the test suite.
    - **test/**: Contains test files.
      - **telemetry_processor_tests.cpp**: Unit tests for the `TelemetryProcessor` class.

## Setup Instructions
To set up the project, follow these steps:

1. Open the solution file `TelemetryProcessingSystem.sln` in your development environment.
2. Run the `scripts/bootstrap.ps1` script to set up the environment.
3. Use the `tools/install-deps.ps1` script to install necessary dependencies.
4. Configure the project settings as needed in the project properties.
5. Build the solution to resolve any compilation issues.
6. Run the tests to ensure the application functions correctly.

## Usage
After setting up the project, you can run the main application to process telemetry data. Refer to the documentation in the `docs/` directory for more detailed usage instructions and examples.