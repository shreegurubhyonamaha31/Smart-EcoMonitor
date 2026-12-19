#include "waste.h"

const char *get_waste_status(int fill_percent) {
    if (fill_percent >= 80) return "FULL - COLLECTION REQUIRED";
    if (fill_percent >= 50) return "HALF FULL";
    return "LOW";
}
