#include <gtest/gtest.h>
#include "TelemetryProcessor.h"

class TelemetryProcessorTest : public ::testing::Test {
protected:
    TelemetryProcessor processor;

    void SetUp() override {
        // Initialize any necessary state before each test
    }

    void TearDown() override {
        // Clean up any state after each test
    }
};

TEST_F(TelemetryProcessorTest, TestProcessTelemetry) {
    // Arrange
    std::string inputTelemetry = "sample telemetry data";
    // Expected output after processing
    std::string expectedOutput = "processed telemetry data";

    // Act
    std::string actualOutput = processor.ProcessTelemetry(inputTelemetry);

    // Assert
    EXPECT_EQ(expectedOutput, actualOutput);
}

TEST_F(TelemetryProcessorTest, TestInvalidTelemetry) {
    // Arrange
    std::string invalidTelemetry = "";

    // Act & Assert
    EXPECT_THROW(processor.ProcessTelemetry(invalidTelemetry), std::invalid_argument);
}