#ifndef UTILS_H
#define UTILS_H

void init_csv(const char* filename);
void log_csv(const char* filename, double time, double temp, double battery, double workload, double cpu);
double get_timestamp();

#endif
