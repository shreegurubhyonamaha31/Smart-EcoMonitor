#include <stdio.h>
#include <stdlib.h>
#include "electricity.h"
#include "waste.h"
#include "alerts.h"
#include "storage.h"

#define DEMO_HOURS 1.0

typedef struct {
    double voltage;
    double current;
    double power;
    double energy;
    double bill;
    int fill_percent;
} Reading;

static void clear_input(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) { }
}

static int get_int(const char *prompt, int min, int max) {
    int value;
    while (1) {
        printf("%s", prompt);
        if (scanf("%d", &value) == 1 && value >= min && value <= max) {
            clear_input();
            return value;
        }
        puts("Invalid input. Please enter a valid number.");
        clear_input();
    }
}

static double get_double(const char *prompt, double min, double max) {
    double value;
    while (1) {
        printf("%s", prompt);
        if (scanf("%lf", &value) == 1 && value >= min && value <= max) {
            clear_input();
            return value;
        }
        puts("Invalid input. Please enter a valid value.");
        clear_input();
    }
}

static Reading make_reading(double voltage, double current, int fill) {
    Reading r;
    r.voltage = voltage;
    r.current = current;
    r.power = calculate_power(voltage, current);
    r.energy = calculate_energy_kwh(r.power, DEMO_HOURS);
    r.bill = calculate_bill(r.energy);
    r.fill_percent = fill;
    return r;
}

static void show_dashboard(const Reading *r) {
    puts("\n====================================================");
    puts("              SMART ECOMONITOR DASHBOARD");
    puts("       Electricity Monitoring + Waste Detection");
    puts("====================================================");
    printf("\nELECTRICITY MONITORING\n");
    printf("Voltage              : %.2f V\n", r->voltage);
    printf("Current              : %.3f A\n", r->current);
    printf("Power                : %.2f W\n", r->power);
    printf("Energy (demo 1 hour): %.5f kWh\n", r->energy);
    printf("Estimated bill       : Rs. %.2f\n", r->bill);

    printf("\nSMART WASTE DETECTION\n");
    printf("Dustbin fill level   : %d%%\n", r->fill_percent);
    printf("Dustbin status       : %s\n", get_waste_status(r->fill_percent));
    show_alerts(r->power, r->fill_percent);
    puts("====================================================");
}

int main(void) {
    int choice;
    Reading current = make_reading(230.0, 0.45, 35);

    puts("\nWelcome to Smart EcoMonitor!");
    puts("Initial values are sample/simulated readings.");

    do {
        puts("\n--------------- MAIN MENU ---------------");
        puts("1. Show monitoring dashboard");
        puts("2. Enter simulated sensor readings");
        puts("3. Save current reading to CSV");
        puts("4. View saved reading history");
        puts("5. Exit");
        choice = get_int("Enter your choice: ", 1, 5);

        switch (choice) {
            case 1:
                show_dashboard(&current);
                break;

            case 2: {
                double voltage = get_double("Enter voltage (0-24 V for low-voltage demo): ", 0.0, 24.0);
                double current_a = get_double("Enter current (0-10 A): ", 0.0, 10.0);
                int fill = get_int("Enter dustbin fill percentage (0-100): ", 0, 100);
                current = make_reading(voltage, current_a, fill);
                puts("\nNew simulated readings updated successfully.");
                show_dashboard(&current);
                break;
            }

            case 3:
                if (save_reading(current.voltage, current.current, current.power,
                                 current.energy, current.bill, current.fill_percent)) {
                    puts("Reading saved in data/readings.csv");
                }
                break;

            case 4:
                show_history();
                break;

            case 5:
                puts("Thank you for using Smart EcoMonitor!");
                break;
        }
    } while (choice != 5);

    return 0;
}
