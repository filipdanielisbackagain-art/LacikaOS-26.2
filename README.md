# LacikaOS-26.2

Experimental ARM64 operating-system development project.

## Target device

- Motorola Moto G60
- Codename: hanoip
- SoC family: Qualcomm SM7150
- Architecture: ARM64

## Current progress

- [x] ARM64 development executable
- [x] Custom LacikaOS image builder
- [x] Custom image verifier
- [x] Image format version 1
- [ ] XNU integration research
- [ ] Bootloader development
- [ ] Device-specific driver research
- [ ] Boot testing

## Build

Requirements:
- Clang
- GNU Make

Run:

    make

Create an image:

    make image

Verify an existing image:

    make check

## Important

The current .img is an experimental custom container.
It is NOT bootable and does not contain XNU.

No device partitions should be flashed with this image.

## License

See LICENSE.
