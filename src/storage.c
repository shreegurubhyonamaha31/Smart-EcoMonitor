#include <stdio.h>
#include <errno.h>
#include <string.h>
#include "storage.h"

static int ensure_data_file(void) {
    FILE *file = fopen("data/readings.csv", "r");
    if (file != NULL) {
        fclose(file);
        return 1;
    }

    file = fopen("data/readings.csv", "w");
    if (file == NULL) {
        printf("Could not create data/readings.csv: %s\n", strerror(errno));
        return 0;
    }
    fprintf(file, "voltage_V,current_A,power_W,energy_kWh,estimated_bill,bin_fill_percent\n");
    fclose(file);
    return 1;
}

int save_reading(double voltage, double current, double power,
                 double energy, double bill, int fill_percent) {
    FILE *file;

    if (!ensure_data_file()) return 0;

    file = fopen("data/readings.csv", "a");
    if (file == NULL) {
        printf("Could not open readings file: %s\n", strerror(errno));
        return 0;
    }

    fprintf(file, "%.2f,%.3f,%.2f,%.5f,%.2f,%d\n",
            voltage, current, power, energy, bill, fill_percent);
    fclose(file);
    return 1;
}

void show_history(void) {
    FILE *file = fopen("data/readings.csv", "r");
    char line[256];

    if (file == NULL) {
        puts("\nNo saved history yet. Save a reading from the menu first.");
        return;
    }

    puts("\n---------------- SAVED READING HISTORY ----------------");
    while (fgets(line, sizeof(line), file) != NULL) {
        fputs(line, stdout);
    }
    fclose(file);
}
