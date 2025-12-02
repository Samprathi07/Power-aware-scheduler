#include <stdio.h>
#include <omp.h>
#include "scheduler.h"

void adaptive_scheduler_step(MonitorData data) {
    int threads = 4;

    // Phase 2 dynamic logic
    if (data.temperature > 85) {
        threads = 1;
    } else if (data.temperature > 75) {
        threads = 2;
    }

    if (data.battery < 30) {
        threads = 1;
    }

    if (data.cpu_load < 0.3 && data.temperature < 60) {
        threads = 6;   // boost
    }

    if (threads < 1) threads = 1;
    if (threads > 8) threads = 8;

    #pragma omp parallel for num_threads(threads)
    for (int i = 0; i < 1000000; i++) {
        double x = i * 0.0001;
    }
}
