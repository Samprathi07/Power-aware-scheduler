#include <stdio.h>
#include <omp.h>
#include "scheduler.h"

void static_scheduler_step(MonitorData data) {
    int threads = 4;

    if (data.temperature > 80 || data.battery < 20) {
        threads = 1;   // emergency throttling
    }

    #pragma omp parallel for num_threads(threads)
    for (int i = 0; i < 1000000; i++) {
        // simulated computation
        double x = i * 0.0001;
    }
}
