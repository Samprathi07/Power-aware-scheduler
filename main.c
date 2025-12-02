#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#include "monitor.h"
#include "scheduler.h"
#include "utils.h"

int main() {
    const char* logfile = "logs/sim.csv";

    init_csv(logfile);

    int steps = 200;

    for (int i = 0; i < steps; i++) {
        MonitorData data = read_monitor_values();

        // Choose one:
        // static_scheduler_step(data);
        adaptive_scheduler_step(data);

        log_csv(logfile, data.timestamp, data.temperature, data.battery,
                data.workload, data.cpu_load);

        usleep(50000);  // 50 ms per step
        printf("Step %d: T=%.2f B=%.2f W=%.2f CPU=%.2f\n",
               i, data.temperature, data.battery, data.workload, data.cpu_load);
    }

    printf("Simulation completed. Log saved to logs/sim.csv\n");
    return 0;
}
