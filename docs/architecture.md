# LacikaOS-26.2 architecture

## Project boundary

LacikaOS-26.2 is an experimental research effort investigating whether parts of the public Darwin/XNU source and an Apple-like userspace could be adapted to the Motorola Moto G60 (XT2135-2, hanoip).

This repository is not an iOS image, does not contain Apple's proprietary iOS components, and does not claim that iOS can currently boot on this device.

## Proposed layers

1. **Boot and handoff** — document the Motorola boot chain, partition layout, boot image format, and the handoff expected by the existing device firmware.
2. **Kernel research** — evaluate public XNU source, its supported ARM64 configurations, platform dependencies, and build requirements.
3. **Hardware adaptation** — inventory the Qualcomm SoC and board peripherals; determine which existing Linux/Android drivers or new implementations would be needed.
4. **System services** — investigate the Darwin userspace components that are publicly available and identify unavailable Apple-only pieces.
5. **Compatibility and validation** — maintain reproducible build notes, device logs, and non-destructive tests.

## Important engineering constraint

An ARM64 CPU alone does not make an XNU build compatible with a phone. The boot protocol, interrupt controller, timer, memory map, device tree, storage, display, power management, modem, GPU, and security model must all match. Existing Android/Linux drivers are not drop-in IOKit drivers.

## Source policy

Keep upstream source in separately tracked submodules or documented external checkouts. Record the exact upstream URL, commit, license, local patches, and build instructions. Do not copy proprietary firmware or Apple-only binaries into this repository.
