#include <assert.h>
#include <stdio.h>
#include "sensor.h"

static void test_normal_samples(void)
{
    int samples[] = {1000, 2000, 3000, -1, 4096};
    SensorStats stats;

    assert(sensor_analyze(samples, 5, &stats));
    assert(stats.valid_count == 3);
    assert(stats.invalid_count == 2);
    assert(stats.minimum == 1000);
    assert(stats.maximum == 3000);
    assert(stats.mean == 2000.0);
    assert(stats.alert_count == 1);

    puts("PASS: Normal samples");
}

static void test_adc_boundaries(void)
{
    int samples[] = {0, 4095};
    SensorStats stats;

    assert(sensor_analyze(samples, 2, &stats));
    assert(stats.minimum == 0);
    assert(stats.maximum == 4095);
    assert(stats.mean == 2047.5);
    assert(stats.invalid_count == 0);

    puts("PASS: ADC boundaries");
}

static void test_invalid_samples(void)
{
    int samples[] = {-1, 4096, 5000};
    SensorStats stats;

    assert(!sensor_analyze(samples, 3, &stats));
    assert(stats.valid_count == 0);
    assert(stats.invalid_count == 3);

    puts("PASS: Invalid samples");
}

static void test_empty_input(void)
{
    int sample = 0;
    SensorStats stats;

    assert(!sensor_analyze(&sample, 0, &stats));

    puts("PASS: Empty input");
}

static void test_null_pointers(void)
{
    SensorStats stats;
    int sample = 1000;

    assert(!sensor_analyze(NULL, 1, &stats));
    assert(!sensor_analyze(&sample, 1, NULL));

    puts("PASS: Null pointer handling");
}

int main(void)
{
    test_normal_samples();
    test_adc_boundaries();
    test_invalid_samples();
    test_empty_input();
    test_null_pointers();

    puts("\nAll 5 tests passed.");

    return 0;
}
