#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "monitor.h"

void static_scheduler_step(MonitorData data);
void adaptive_scheduler_step(MonitorData data);

#endif
