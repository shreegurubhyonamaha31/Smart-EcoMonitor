# MINI PROJECT REPORT
## IoT-Based Smart Electricity Monitoring and Waste Detection System

### 1. Abstract
Smart EcoMonitor is a C-language prototype that demonstrates two smart monitoring applications: electricity usage monitoring and waste-bin fill-level detection. It calculates power, energy consumption and an estimated bill, classifies waste-bin fill level, and produces alerts when configured limits are crossed. The current version uses simulated readings so that students can demonstrate the complete software flow without physical hardware.

### 2. Problem Statement
Manual checking of electricity usage and waste-bin levels can delay the identification of excessive consumption and overflowing bins. A simple monitoring system can make these conditions easier to observe and respond to.

### 3. Objectives
- Calculate electrical power and estimated energy consumption.
- Estimate electricity cost using a configurable sample tariff.
- Identify unusually high power readings.
- Classify dustbin fill levels.
- Generate alerts and save readings for later review.
- Provide a modular C program that can later be connected to IoT hardware.

### 4. Hardware and Software Requirements
**Current software demonstration:** Laptop, VS Code, GCC compiler.

**Possible future hardware prototype:** ESP32, compatible low-voltage DC voltage/current sensing module, HC-SR04 ultrasonic sensor, suitable power supply, and safe wiring accessories. Sensor compatibility and electrical isolation must be checked before assembly.

### 5. Working Principle
The program receives voltage, current and bin-fill percentage values. It calculates power using P = V × I. For the one-hour demonstration interval, energy is calculated using E = P × t / 1000. The estimated bill is energy multiplied by the sample tariff. The waste module classifies the bin as LOW, HALF FULL or FULL based on its fill percentage. The alert module checks the high-power and nearly-full-bin conditions. The storage module appends each saved reading to a CSV file.

### 6. Sample Demonstration
For a low-voltage example of 12 V and 0.5 A:
- Power = 12 × 0.5 = 6 W
- One-hour energy = 6 / 1000 = 0.006 kWh
- At the sample tariff of Rs. 7.50/kWh, estimated bill = Rs. 0.045
- A bin fill reading of 90% produces a collection-required alert.

### 7. Advantages
- Simple and modular C implementation.
- Easy to run and demonstrate on a laptop.
- Shows energy calculations and waste alerts together.
- CSV file makes readings easy to inspect in spreadsheet software.
- Can be extended with ESP32 and real sensors.

### 8. Limitations
- Current readings are simulated, not measured by physical sensors.
- The sample tariff is illustrative, not an official electricity tariff.
- The one-hour interval is fixed for demonstration.
- This software alone does not switch appliances or dispatch waste collection.

### 9. Future Scope
- Connect an ESP32 to compatible sensors.
- Send readings over Wi-Fi to a web dashboard.
- Add daily and monthly graphs.
- Add user login and configurable alert limits.
- Store readings in a database.

### 10. Conclusion
Smart EcoMonitor demonstrates how C programming can be used to process monitoring data, calculate electricity usage, classify waste levels, generate alerts and store records. It provides a clear foundation for a future hardware-based IoT prototype.
