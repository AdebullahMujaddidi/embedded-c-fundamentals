#include <stdio.h>
#include "sensor.h"

int main(void)
{
    const int samples[] = {
        1200, 1500, 3100, 4095,
        -1, 4200, 2200, 0
    };

    size_t length = sizeof(samples) / sizeof(*samples);

    SensorStats stats;

    printf("12-bit ADC Sensor Analysis\n");
    printf("--------------------------\n");

    if (!sensor_analyze(samples, length, &stats))
    {
        printf("No valid sensor readings.\n");
        return 1;
    }

    printf("Total samples:   %zu\n", length);
    printf("Valid samples:   %zu\n", stats.valid_count);
    printf("Invalid samples: %zu\n", stats.invalid_count);
    printf("Minimum:         %d\n", stats.minimum);
    printf("Maximum:         %d\n", stats.maximum);
    printf("Mean:            %.2f\n", stats.mean);
    printf("Threshold alerts:%zu\n", stats.alert_count);

    return 0;
}
