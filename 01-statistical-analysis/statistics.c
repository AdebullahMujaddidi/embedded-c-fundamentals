/*
 * Project: Sensor Data Statistical Analysis
 * Author: Adebullah Mujaddidi
 * Description: Calculates statistics for simulated sensor readings.
 */

#include <math.h>
#include <stdio.h>

#define MAX_SAMPLES 8

double calculate_mean(const int data[], int length)
{
    double sum = 0;

    for (int i = 0; i < length; i++)
    {
        sum += data[i];
    }

    return sum / length;
}

int find_minimum(const int data[], int length)
{
    int minimum = data[0];

    for (int i = 1; i < length; i++)
    {
        if (data[i] < minimum)
        {
            minimum = data[i];
        }
    }

    return minimum;
}

int find_maximum(const int data[], int length)
{
    int maximum = data[0];

    for (int i = 1; i < length; i++)
    {
        if (data[i] > maximum)
        {
            maximum = data[i];
        }
    }

    return maximum;
}

double find_median(const int data[], int length)
{
    int sorted[MAX_SAMPLES];

    for (int i = 0; i < length; i++)
    {
        sorted[i] = data[i];
    }

    /* Sort the copy from smallest to largest. */
    for (int i = 1; i < length; i++)
    {
        int value = sorted[i];
        int j = i - 1;

        while (j >= 0 && sorted[j] > value)
        {
            sorted[j + 1] = sorted[j];
            j--;
        }

        sorted[j + 1] = value;
    }

    if (length % 2 == 0)
    {
        int middle = length / 2;
        return (sorted[middle - 1] + sorted[middle]) / 2.0;
    }

    return sorted[length / 2];
}

double calculate_variance(const int data[], int length)
{
    double mean = calculate_mean(data, length);
    double sum_of_squared_differences = 0;

    for (int i = 0; i < length; i++)
    {
        double difference = data[i] - mean;
        sum_of_squared_differences += difference * difference;
    }

    return sum_of_squared_differences / length;
}

double calculate_standard_deviation(const int data[], int length)
{
    return sqrt(calculate_variance(data, length));
}

void sort_descending(int data[], int length)
{
    for (int i = 1; i < length; i++)
    {
        int value = data[i];
        int j = i - 1;

        while (j >= 0 && data[j] < value)
        {
            data[j + 1] = data[j];
            j--;
        }

        data[j + 1] = value;
    }
}

int main(void)
{
    int data[] = {23, 25, 28, 21, 30, 27, 24, 26};
    int length = sizeof(data) / sizeof(data[0]);
    int sorted[MAX_SAMPLES];

    for (int i = 0; i < length; i++)
    {
        sorted[i] = data[i];
    }

    sort_descending(sorted, length);

    printf("Sensor Data Analysis\n");
    printf("--------------------\n");
    printf("Number of samples: %d\n", length);

    printf("\nOriginal readings:\n");
    for (int i = 0; i < length; i++)
    {
        printf("%d ", data[i]);
    }

    printf("\n\nReadings sorted from largest to smallest:\n");
    for (int i = 0; i < length; i++)
    {
        printf("%d ", sorted[i]);
    }

    printf("\n\nStatistical Results\n");
    printf("--------------------\n");
    printf("Mean:                %.2f\n", calculate_mean(data, length));
    printf("Minimum:             %d\n", find_minimum(data, length));
    printf("Maximum:             %d\n", find_maximum(data, length));
    printf("Median:              %.2f\n", find_median(data, length));
    printf("Variance:            %.4f\n", calculate_variance(data, length));
    printf("Standard deviation:  %.4f\n",
           calculate_standard_deviation(data, length));

    return 0;
}
