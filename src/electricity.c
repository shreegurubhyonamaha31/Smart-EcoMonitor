#include "electricity.h"

double calculate_power(double voltage, double current) {
    return voltage * current;
}

double calculate_energy_kwh(double power_w, double hours) {
    return (power_w * hours) / 1000.0;
}

double calculate_bill(double energy_kwh) {
    return energy_kwh * DEFAULT_TARIFF;
}
