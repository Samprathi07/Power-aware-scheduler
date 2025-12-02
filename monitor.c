#include <stdlib.h>
#include <time.h>
#include "monitor.h"
#include "models.h"
#include "utils.h"

MonitorData read_monitor_values() {
    static double temp = 45.0;      // starting temperature
    static double battery = 100.0;  // starting battery

    double workload = generate_workload();
    double cpu = generate_cpu_load(workload);

    temp = update_temperature(temp, workload);
    battery = update_battery(battery, workload);

    MonitorData data = {
        .temperature = temp,
        .battery = battery,
        .cpu_load = cpu,
        .workload = workload,
        .timestamp = get_timestamp()
    };

    return data;
}
