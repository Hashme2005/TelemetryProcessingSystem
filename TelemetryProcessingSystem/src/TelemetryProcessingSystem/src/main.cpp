#include <iostream>
#include "TelemetryProcessor.h"

int main() {
    std::cout << "Telemetry Processing System Initialized." << std::endl;

    TelemetryProcessor processor;
    processor.initialize();

    // Add further processing logic here

    return 0;
}