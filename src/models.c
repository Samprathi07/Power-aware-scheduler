#include <stdlib.h>
#include <math.h>
#include "models.h"

// Simple workload generator (0.0 to 1.0)
double generate_workload() {
    return (rand() % 100) / 100.0;
}

// CPU load ~ workload + noise
double generate_cpu_load(double workload) {
    double noise = ((rand() % 20) - 10) / 200.0; // -0.05 to +0.05
    double load = workload + noise;
    if (load < 0) load = 0;
    if (load > 1) load = 1;
    return load;
}

// Temperature model
double update_temperature(double current_temp, double workload) {
    double heat = workload * 5.0;     // workload adds heat
    double cool = 0.05;               // natural cooling
    double new_temp = current_temp + heat - cool;
    return new_temp;
}

// Battery model
double update_battery(double current_battery, double workload) {
    double drain = workload * 0.5;    // drain proportional to workload
    double new_batt = current_battery - drain;
    if (new_batt < 0) new_batt = 0;
    return new_batt;
}
