#ifndef MODELS_H
#define MODELS_H

double update_temperature(double current_temp, double workload);
double update_battery(double current_battery, double workload);
double generate_cpu_load(double workload);
double generate_workload();

#endif
