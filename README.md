# Smart EcoMonitor
**IoT-Based Smart Electricity Monitoring and Waste Detection System (C Language)**

A beginner-friendly engineering mini-project that runs in VS Code on Windows, Linux, or macOS. It demonstrates the monitoring logic using simulated sensor readings, so it can be presented without hardware. The code is modular and can later be connected to an ESP32.

## Features
- Electricity voltage, current, power, energy (kWh), and estimated bill calculations.
- Abnormal power-use warning.
- Smart dustbin fill-level monitoring and collection alerts.
- Console dashboard with sample readings.
- CSV logging in `data/readings.csv`.
- Menu to view dashboard, add a simulated reading, view history, and exit.

> **Important:** This starter version simulates sensor values. It does not measure real electricity or control real equipment. For a physical prototype, use a suitable isolated low-voltage DC demonstration setup and compatible sensors. Do not connect a student prototype directly to household mains.

## Requirements
- Visual Studio Code
- A C compiler:
  - Windows: MinGW-w64 GCC (or MSYS2 GCC)
  - Linux: GCC via your package manager
  - macOS: Xcode Command Line Tools (`xcode-select --install`)

## Open and run in VS Code
1. Extract `Smart-EcoMonitor.zip`.
2. Open the extracted `Smart-EcoMonitor` folder in VS Code.
3. Open **Terminal → New Terminal**.
4. Compile:

   **Windows (PowerShell):**
   ```powershell
   gcc -std=c11 -Wall -Wextra -Iinclude src\main.c src\electricity.c src\waste.c src\alerts.c src\storage.c -o SmartEcoMonitor.exe
   ```

   **Linux/macOS:**
   ```bash
   gcc -std=c11 -Wall -Wextra -Iinclude src/main.c src/electricity.c src/waste.c src/alerts.c src/storage.c -o SmartEcoMonitor
   ```

5. Run:

   **Windows:**
   ```powershell
   .\SmartEcoMonitor.exe
   ```

   **Linux/macOS:**
   ```bash
   ./SmartEcoMonitor
   ```

## Menu
1. Show dashboard
2. Enter simulated sensor readings
3. View saved reading history
4. Exit

The program creates `data/readings.csv` automatically when readings are saved.

## Calculation notes
- Power (W) = Voltage (V) × Current (A)
- Energy (kWh) = Power (W) × Time (hours) / 1000
- Estimated bill = Energy (kWh) × tariff per kWh

The sample tariff is configurable in `include/electricity.h`. It is only an example; replace it with the tariff applicable to your project demonstration.

## Project modules
- `src/main.c`: menu and application flow
- `src/electricity.c`: energy and bill calculations
- `src/waste.c`: waste-bin fill-level classification
- `src/alerts.c`: warning messages
- `src/storage.c`: CSV storage
- `include/`: shared declarations and data structures
- `docs/`: report, working principle, and demonstration guide
