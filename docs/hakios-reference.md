# HakiOS architecture reference

Reference project: https://github.com/oosexgang/hakios-xnu-kernel
Documentation: https://hackios-web.vercel.app/en/guide/how-it-works

This document records architectural patterns to learn from. It is not a copy of HakiOS source code, and HakiOS binaries, patches, or device-specific files must not be copied without reviewing their licenses and provenance.

## What HakiOS demonstrates

- A patched upstream XNU tree, maintained as a patch plus project-owned new files.
- A custom EFI loader that receives kernel/system payloads, prepares the device tree and starts XNU.
- A UEFI or U-Boot stage between the phone's existing bootloader and the XNU loader.
- Drivers separated by subsystem, with device/SoC-specific configuration.
- A configuration system that chooses which drivers are built and which runtime boot arguments are enabled.
- Small user-space programs and libraries, build tools, image tooling, QEMU support, CI and documentation.
- A device-specific repository/directory for board data, firmware extraction and platform integration.

## LacikaOS adaptation

The reference phone is a POCO X5 Pro with a Snapdragon 778G / SC7280 family platform. The Moto G60 is a different device and SoC. Its board support, memory map, interrupts, clocks, firmware, display, GPU, storage and boot handoff must be independently identified and implemented.

Do not copy the POCO device tree, UEFI binaries, driver settings or memory addresses into the hanoip target.

## Boot-flow pattern to investigate

Existing Motorola bootloader -> RAM-loaded test firmware/UEFI -> LacikaOS loader -> XNU kernel + selected drivers -> first userspace process.

This is a research target, not an implemented or validated boot chain. Begin with QEMU and read-only device inventory. Never flash an unverified image.

## Build and validation pattern

Study HakiOS's Makefile, pinned upstream revisions, dependency setup, kernel patch/export workflow, configuration validation, driver checks, image tooling and CI. Reimplement only the parts that make sense for LacikaOS, with our own code and explicit provenance.
