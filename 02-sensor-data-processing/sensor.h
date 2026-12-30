#ifndef SENSOR_H
#define SENSOR_H

#include <stddef.h>
#include <stdbool.h>

#define ADC_MIN 0
#define ADC_MAX 4095
#define ALERT_THRESHOLD 3000

typedef struct
{
    size_t valid_count;
    size_t invalid_count;
    size_t alert_count;

    int minimum;
    int maximum;
    double mean;

} SensorStats;

bool sensor_analyze(const int *samples,
                    size_t length,
                    SensorStats *result);

#endif
