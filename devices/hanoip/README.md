# Moto G60 device target — hanoip

This directory is the device-specific integration point for Motorola Moto G60 XT2135-2.

The HakiOS device-port pattern keeps board-specific configuration, SoC integration, firmware handling and boot support separate from common kernel code. LacikaOS will follow that separation, but all hanoip values must come from the Moto G60 itself or reliable public sources.

Required inventory:
- exact SoC and board identifiers,
- device tree and compatible strings,
- bootloader and boot-image format,
- memory map and interrupt controller,
- clocks, regulators and power domains,
- display and touchscreen,
- GPU and firmware,
- UFS/eMMC and USB,
- Wi-Fi, Bluetooth, audio, modem, cameras and sensors.

No POCO X5 Pro / SC7280-specific files belong here unless hardware research proves they apply. No firmware blobs are committed.
