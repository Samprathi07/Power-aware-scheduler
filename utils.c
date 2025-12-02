#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "utils.h"

void init_csv(const char* filename) {
    FILE* f = fopen(filename, "w");
    fprintf(f, "time,temperature,battery,workload,cpu_load\n");
    fclose(f);
}

void log_csv(const char* filename, double time, double temp, double battery, double workload, double cpu) {
    FILE* f = fopen(filename, "a");
    fprintf(f, "%.2f,%.2f,%.2f,%.2f,%.2f\n", time, temp, battery, workload, cpu);
    fclose(f);
}

double get_timestamp() {
    return (double)clock() / CLOCKS_PER_SEC;
}
