#ifndef MONITOR_H
#define MONITOR_H

typedef struct {
    double temperature;
    double battery;
    double cpu_load;
    double workload;
    double timestamp;
} MonitorData;

MonitorData read_monitor_values();

#endif
