# Working Principle

1. **Input:** The user enters simulated voltage, current and bin-fill percentage.
2. **Electricity calculation:** The program calculates power, energy for a one-hour demo interval, and estimated bill.
3. **Waste classification:** The bin module labels fill below 50% as LOW, 50–79% as HALF FULL, and 80–100% as FULL.
4. **Alert checking:** The program warns if power exceeds the configured threshold or the bin is at least 80% full.
5. **Storage:** The user can save a reading to `data/readings.csv`.
6. **History:** The saved CSV rows can be displayed in the application or opened in a spreadsheet.

All input values in this version are simulated. A future ESP32 version would replace manual input with sensor readings.
