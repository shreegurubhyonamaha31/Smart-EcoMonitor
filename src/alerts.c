#include <stdio.h>
#include "electricity.h"
#include "alerts.h"

void show_alerts(double power_w, int fill_percent) {
    int alert_found = 0;

    puts("\n---------------- ALERTS ----------------");
    if (power_w > HIGH_POWER_LIMIT_W) {
        puts("[WARNING] High electricity usage detected.");
        alert_found = 1;
    }
    if (fill_percent >= 80) {
        puts("[WARNING] Dustbin is nearly full. Arrange collection.");
        alert_found = 1;
    }
    if (!alert_found) {
        puts("No active alerts. All monitored values are within limits.");
    }
}
