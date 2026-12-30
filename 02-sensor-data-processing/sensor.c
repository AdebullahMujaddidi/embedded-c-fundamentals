#include "sensor.h"
#include <stdint.h>

bool sensor_analyze(const int *samples,
                    size_t length,
                    SensorStats *result)
{
    uint64_t sum = 0;

    if (result == NULL)
        return false;

    *result = (SensorStats){0};

    if (samples == NULL || length == 0)
        return false;

    result->minimum = ADC_MAX;
    result->maximum = ADC_MIN;

    for (size_t i = 0; i < length; i++)
    {
        int value = *(samples + i);

        if (value < ADC_MIN || value > ADC_MAX)
        {
            result->invalid_count++;
            continue;
        }

        if (value < result->minimum)
            result->minimum = value;

        if (value > result->maximum)
            result->maximum = value;

        if (value >= ALERT_THRESHOLD)
            result->alert_count++;

        sum += (uint64_t)value;

        result->valid_count++;
    }

    if (result->valid_count == 0)
    {
        result->minimum = 0;
        result->maximum = 0;
        return false;
    }

    result->mean = (double)sum / result->valid_count;

    return true;
}
