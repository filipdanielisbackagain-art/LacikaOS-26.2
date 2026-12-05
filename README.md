# LacikaOS-26.2

Experimental research project exploring the feasibility of adapting public Darwin/XNU components and an Apple-like system architecture for the Motorola Moto G60 (XT2135-2, codename `hanoip`).

**Project status: research and repository scaffolding. This is not a bootable iOS port.**

The goal is to investigate kernel architecture, boot integration, ARM64 platform requirements, hardware support, and userspace dependencies. Genuine Apple iOS includes proprietary components and device-specific code that are not provided by the public XNU source. ARM64 compatibility alone does not make XNU bootable on this phone.

## Target device

- Device: Motorola Moto G60
- Model: XT2135-2
- Codename: hanoip
- Android baseline reported during research: Android 12
- Bootloader: unlocked (user-reported)

Hardware and SoC details must be verified before selecting kernel targets or writing device-specific code.

## Repository layout

| Path | Purpose |
|---|---|
| `boot/` | Existing boot chain and boot-image research |
| `config/device/hanoip/` | Preliminary device profile |
| `docs/` | Architecture, status, and hardware notes |
| `drivers/` | Hardware and driver feasibility research |
| `kernel/` | XNU source investigation and future integration work |
| `platform/` | Darwin/userspace dependency research |
| `tests/` | Validation plans and test records |
| `tools/` | Safe inspection and build utilities |

## Upstream research

- [Apple XNU source](https://github.com/apple-oss-distributions/xnu)

Upstream code should be pinned to an exact commit, kept separate from project-owned patches, and used in accordance with its license.

## Safety

No experimental image from this repository should be flashed to a device. Preserve stock boot-critical partitions and a tested recovery route before any future boot experiments. Initial tooling should be read-only.

## Current milestone

- [x] Initial repository structure
- [x] Preliminary Moto G60 target profile
- [x] Architecture and feasibility notes
- [ ] Verify SoC, board, and boot image details
- [ ] Pin and audit an upstream XNU revision
- [ ] Assess platform and driver feasibility
- [ ] Define a reproducible build environment

See [porting status](docs/porting-status.md) for the current progress.
