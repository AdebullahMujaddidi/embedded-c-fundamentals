# Sensor Data Processing

A C application for processing simulated 12-bit ADC readings.

## Implementation

- Validates readings within the ADC range of 0–4095.
- Calculates minimum, maximum, and mean values.
- Counts invalid samples and threshold events.
- Processes data in a single pass using pointer arithmetic.
- Uses O(n) time and O(1) auxiliary space.

## Build and Run

    make
    ./sensor.out

## Testing

Run the automated test suite:

    make test

| Test | Result |
|---|---|
| Normal sensor readings | PASS |
| ADC boundary values | PASS |
| Invalid readings | PASS |
| Empty input | PASS |
| Null pointer handling | PASS |

All five tests passed with compiler warnings treated as errors.

## Tools

C11, GCC, GNU Make, Ubuntu Linux.

## Future Development

Continuous sensor acquisition, digital filtering, circular
buffers, and physical microcontroller integration.
