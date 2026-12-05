# Kernel and device configurations

Follow the useful HakiOS pattern of separating common defaults, SoC capabilities and device-specific selections.

Planned files:
- `common_defconfig` — safe common kernel options.
- `socs/<family>.config` — verified SoC capabilities.
- `devices/hanoip.config` — verified Moto G60 hardware options.
- `qemu_aarch64_defconfig` — virtual-machine test target.

No hardware driver should be enabled until its implementation and target compatibility are verified.
