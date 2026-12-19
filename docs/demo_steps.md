# 5-Minute Project Demonstration

## Before the demo
1. Open the project folder in VS Code.
2. Compile and run using the commands in README.md.
3. Select menu option `1` to show the initial dashboard.

## Demo scenario A: Normal readings
1. Select `2`.
2. Enter voltage `12`.
3. Enter current `0.5`.
4. Enter bin fill `35`.
5. Explain: power is 6 W, and the bin status is LOW.

## Demo scenario B: Waste collection alert
1. Select `2`.
2. Enter voltage `12`.
3. Enter current `0.5`.
4. Enter bin fill `90`.
5. Explain that the program detects a nearly full bin and displays a collection alert.

## Demo scenario C: Save records
1. Select `3` to save the current reading.
2. Select `4` to display CSV history.
3. Open `data/readings.csv` in VS Code or a spreadsheet program.

## Viva points
- Why C? It is suitable for structured programming and embedded-system foundations.
- What is IoT? Connecting physical devices or sensors to a network so their data can be monitored or exchanged.
- What does the prototype currently simulate? Sensor readings.
- How can it become real IoT? Connect compatible sensors to an ESP32, read sensor values, and transmit them over Wi-Fi.
- Why is the bill estimated? The demo uses a sample tariff and a simplified energy calculation.
