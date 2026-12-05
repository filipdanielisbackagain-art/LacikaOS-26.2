# LacikaOS-26.2 architecture

## Project boundary

LacikaOS-26.2 is an experimental research effort investigating whether public Darwin/XNU source and a compatible, independently assembled userspace could be adapted to the Motorola Moto G60 (XT2135-2, `hanoip`).

This repository is not an iOS image, does not contain Apple's proprietary iOS components, and does not claim that iOS or XNU currently boots on this device.

## Proposed boot chain

The following is a research target, not a working Moto G60 implementation:

1. **Motorola boot firmware / bootloader** — the device's existing boot chain would need to start a temporary, compatible loader image. The exact supported handoff and image requirements for `hanoip` are not yet established.
2. **UEFI or another suitable firmware stage** — initialize the minimum platform environment and expose a supported way to load the next stage. HakiOS documents UEFI and U-Boot approaches on its own supported hardware; neither can be assumed to work on hanoip.
3. **LacikaOS XNU loader** — validate and load a kernel payload, prepare memory and boot arguments, and provide the platform information XNU expects.
4. **XNU kernel and platform drivers** — start only after the required ARM64 platform, interrupt, timer, memory, and device interfaces are implemented.
5. **Darwin-compatible user space** — a separate research task; a working kernel alone does not provide a complete operating system or iOS.

## Proposed repository layers

1. **Boot and handoff** — document the Motorola boot chain, boot image format, memory handoff, and loader requirements.
2. **Kernel research** — evaluate public XNU source, supported ARM64 configurations, platform dependencies, and build requirements.
3. **Hardware adaptation** — inventory the Qualcomm SM7150 / hanoip platform and identify the work needed for interrupts, timers, storage, display, input, audio, networking, power, and GPU.
4. **Driver and IOKit compatibility** — investigate the IOKit driver model and implement platform-specific interfaces only after the kernel boot requirements are understood.
5. **System services** — investigate publicly available Darwin components and clearly identify unavailable Apple-only components.
6. **Compatibility and validation** — maintain reproducible build notes, device logs, emulator tests, and non-destructive validation.

## Moto G60 facts collected so far

The current device inventory reports:

- Device: Motorola Moto G60, codename `hanoip`, SKU `XT2135-2`.
- Android baseline: Android 12, SDK 31.
- SoC reported by Android: Qualcomm `SM7150`; platform property `sm6150`.
- CPU architecture: AArch64.
- GPU property: Adreno.
- Bootloader state: unlocked (`ro.boot.flash.locked=0`).
- Current boot slot suffix observed: `_b`.

These are inventory observations, not proof of XNU platform compatibility. Device-tree access and block-device enumeration were restricted in the unprivileged Termux session. Do not infer the full partition map, physical addresses, interrupt map, or boot protocol from these properties.

## Critical engineering constraints

An ARM64 CPU alone does not make an XNU build compatible with a phone. The boot protocol, exception level, memory map, device tree or equivalent platform description, interrupt controller, timers, cache coherency, storage, display, power management, modem, GPU, and security model must all match.

Android/Linux drivers are not drop-in IOKit drivers. A Linux driver may provide useful hardware documentation or register-level clues, but it requires a deliberate port or a new implementation for XNU.

## Safe development policy

- Keep experiments in Termux app storage or an emulator.
- Do not write to boot, recovery, super, vbmeta, or other device partitions during the research stage.
- Do not run flashing commands as a test of whether an image is valid.
- Prefer QEMU or static analysis until a device-specific boot path is demonstrated and independently reviewed.
- Never describe the current custom `LACIKA26` payload container as a bootable disk, Android image, recovery image, or XNU kernel.

## Reference projects and sources

- Apple's public XNU source: https://github.com/apple-oss-distributions/xnu
- HakiOS kernel project: https://github.com/oosexgang/hakios-xnu-kernel
- HakiOS architecture overview: https://github.com/oosexgang/hakios-xnu-kernel/blob/main/docs/concepts/architecture.md
- HakiOS boot-chain guide: https://hackios-web.vercel.app/en/guide/how-it-works

HakiOS is a useful architectural reference, not a source of automatically compatible hanoip firmware, drivers, or device configuration.

## Source policy

Keep upstream source in separately tracked submodules or documented external checkouts. Record the exact upstream URL, commit, license, local patches, and build instructions. Do not copy proprietary firmware or Apple-only binaries into this repository.
