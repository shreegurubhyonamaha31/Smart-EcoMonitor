#ifndef ELECTRICITY_H
#define ELECTRICITY_H

#define DEFAULT_TARIFF 7.50
#define HIGH_POWER_LIMIT_W 1500.0

double calculate_power(double voltage, double current);
double calculate_energy_kwh(double power_w, double hours);
double calculate_bill(double energy_kwh);

#endif
