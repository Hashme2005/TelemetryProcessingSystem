#ifndef TELEMETRY_PROCESSOR_H
#define TELEMETRY_PROCESSOR_H

#include <string>
#include <vector>

class TelemetryProcessor {
public:
    TelemetryProcessor();
    ~TelemetryProcessor();

    void processTelemetryData(const std::vector<std::string>& data);
    void configure(const std::string& configFilePath);
    void startProcessing();
    void stopProcessing();

private:
    bool isProcessing;
    // Additional private members for internal state management
};

#endif // TELEMETRY_PROCESSOR_H