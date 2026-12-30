# Cross-Platform Build System

A GNU Make build system for compiling C applications on Linux and
cross-compiling for the MSP432 ARM Cortex-M4 microcontroller.

## Implementation

The Makefile selects the compiler, source files, header directories,
and linker settings based on the target platform.

Individual build targets generate preprocessed files, assembly code,
object files, dependencies, ELF executables, and linker maps.

## Development

During ARM compilation, GCC reported register-handling issues in
the interrupt routines. I addressed this by applying the
-mgeneral-regs-only flag to the affected source file.

Another issue appeared when switching between HOST and MSP432.
Make reused previously compiled object files, resulting in an
executable format error. I added platform tracking so changes in
the target architecture trigger a rebuild.

## Testing

- Compiled and executed the native Linux application.
- Cross-compiled and linked the MSP432 application.
- Inspected ELF executable architecture and memory usage.
- Generated assembly, dependency files, and linker maps.

## Tools

C99, GCC, GNU Make, ARM Embedded GCC, GNU Binutils, Linux, Git.

## Status

Completed December 2026.
