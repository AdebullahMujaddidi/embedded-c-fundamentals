# Memory and Data Conversion

An embedded C implementation of byte-level memory operations
and signed integer conversions, built for Linux and the MSP432
ARM Cortex-M4 microcontroller.

## Implementation

- Memory copying with forward and backward overlap handling.
- Byte-level memory initialization and clearing.
- In-place memory reversal.
- Dynamic allocation and deallocation of 32-bit words.
- Integer-to-ASCII and ASCII-to-integer conversion across bases 2–16.
- Pointer arithmetic without relying on standard string functions.
- Compile-time control of diagnostic output.

## Development

Integrated the memory and data conversion functions into the
existing GNU Make build system.

Handled signed integer limits, allocation size overflow,
null termination, and overlapping memory regions.

## Testing

| Test | Result |
|---|---|
| HOST assessment tests | 8/8 passed |
| Additional conversion tests | 120/120 passed |
| MSP432 cross-compilation | Successful |
| Verbose and non-verbose HOST builds | Successful |

The ARM executable was verified as a 32-bit ARM ELF binary.
Physical microcontroller execution was not tested.

## Tools

C99, GCC, ARM Embedded GCC, GNU Make, Linux, Git.

## Background

Completed as part of the University of Colorado Boulder's
Introduction to Embedded Systems Software and Development
Environments course.

This page documents the implementation and testing.
Graded assessment source files are kept private.
