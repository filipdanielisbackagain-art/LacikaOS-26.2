# Kernel research

This directory will contain project-owned integration notes, build configuration, and patches. It does not yet contain a working LacikaOS kernel.

## XNU investigation

Upstream: https://github.com/apple-oss-distributions/xnu

Before attempting a build:

1. Pin a specific upstream commit and review its license and build prerequisites.
2. Inspect supported ARM64 configurations and platform-specific assumptions.
3. Identify the expected boot environment, interrupt controller, timer, memory map, and device tree.
4. Determine whether the public source includes the required platform code. Do not assume iPhone-specific platform support is present.
5. Keep upstream source separate from project patches.

A generic ARM64 XNU build is not automatically bootable on the Moto G60.
