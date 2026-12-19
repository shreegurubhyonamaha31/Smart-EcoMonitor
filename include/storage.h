#ifndef STORAGE_H
#define STORAGE_H

#include <stddef.h>

int save_reading(double voltage, double current, double power,
                 double energy, double bill, int fill_percent);
void show_history(void);

#endif
