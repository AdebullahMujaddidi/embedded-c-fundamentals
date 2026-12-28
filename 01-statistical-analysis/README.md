# Sensor Data Statistical Analysis

## Overview

A C-based statistical analysis application for simulated
sensor measurements, developed as an embedded systems
programming project.

## Features

- Arithmetic mean
- Minimum and maximum detection
- Median calculation
- Population variance
- Population standard deviation
- Descending insertion sort
- Preservation of original sensor readings

## Technical Concepts

- Arrays and pointers
- Function-based programming
- Conditional statements and loops
- Insertion sorting algorithms
- Floating-point arithmetic
- Statistical signal analysis

## Development Environment

- Ubuntu Linux 24.04 LTS
- C11 Standard
- GCC Compiler
- Git and GitHub

## Compilation

gcc -Wall -Wextra -std=c11 statistics.c -o statistics -lm

## Execution

./statistics

## Test Results

| Measurement | Result |
|---|---:|
| Number of samples | 8 |
| Mean | 25.50 |
| Minimum | 21 |
| Maximum | 30 |
| Median | 25.50 |
| Variance | 7.2500 |
| Standard deviation | 2.6926 |

## Current Limitations

- Uses simulated sensor measurements.
- Supports a fixed dataset of eight readings.
- General-purpose input validation is not implemented.

## Future Improvements

- Real-time sensor acquisition
- Dynamic dataset sizes
- Input validation
- Moving average filtering
- Microcontroller integration

## Author

Adebullah Mujaddidi

Electrical Engineering

University of California, Irvine
