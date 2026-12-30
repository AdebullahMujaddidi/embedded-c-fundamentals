# Milestone 02 - Cross-Platform Embedded Build System

## Overview

Developed and tested a command-line build system supporting native
HOST compilation and ARM Cortex-M4 MSP432 cross-compilation.

## Technologies

- C99
- GNU GCC
- GNU Make
- ARM Embedded GCC
- GNU Binutils
- Ubuntu Linux
- Git

## Technical Achievements

- Platform-specific compiler and linker configuration
- Native and cross-compilation
- Preprocessor and assembly generation
- Object compilation and dependency tracking
- ELF executable generation
- Linker scripts and memory maps
- Executable disassembly using objdump
- Automated platform switching
- Build artifact cleanup

## Engineering Challenges

Resolved interrupt-handler compatibility issues with newer ARM
GCC toolchains and addressed architecture switching problems
caused by previously generated object files.

## Validation

- HOST compilation and execution successful
- MSP432 compilation and linking successful during development
- Executable architecture verified
- HOST executable disassembly verified

## Status

Completed - December 2026
