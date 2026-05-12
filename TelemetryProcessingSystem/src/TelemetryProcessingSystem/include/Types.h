#ifndef TYPES_H
#define TYPES_H

#include <string>
#include <vector>

namespace TelemetryProcessingSystem {

    // Define a structure for telemetry data
    struct TelemetryData {
        std::string sensorId;
        double value;
        long timestamp;
    };

    // Define a type for a collection of telemetry data
    using TelemetryDataList = std::vector<TelemetryData>;

    // Define constants for telemetry processing
    const int MAX_DATA_POINTS = 1000;
    const double THRESHOLD_VALUE = 50.0;

}

#endif // TYPES_H