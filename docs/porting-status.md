# Porting status

**Status: research/scaffolding only — no bootable port exists.**

| Area | Status | Next evidence required |
|---|---|---|
| Device identification | Live Android properties, CPU inventory, and labelled Qualcomm sysfs identity collected | Device-tree compatible strings and independent source cross-check |
| SoC/platform | Android reports `ro.soc.model=SM7150`, `ro.board.platform=sm6150`; sysfs reports `SM7150`, machine `SDMMAGPIE`, SoC ID `365`, revision `1.0`, platform `IDP` | Map platform naming, PMIC values, and board identity to exact matching kernel/device-tree sources |
| Boot chain | Partial boot properties collected; unlocked, slot `_b`, dynamic partitions enabled | Inspect boot/vendor_boot images, boot header, DTB/DTBO and handoff |
| XNU source | Research pending | Pin a public upstream revision and inspect ARM64 platform support |
| Kernel build | Not started | Reproducible toolchain and supported target |
| Display / GPU | Not started | Identify panel and Adreno integration feasibility |
| Touchscreen / input | Not started | Identify controller and interrupt/bus connection |
| Audio | Not started | Identify codec, DSP and routing |
| Wi-Fi / Bluetooth | Not started | Identify chipset, firmware and bus |
| Storage / USB | Partial: UFS controller path property observed | Identify controller integration and boot storage path |
| System services | Not started | Public Darwin component dependency audit |
| Boot test | Not started | Safe test image and recovery procedure |

Update this table only when supported by logs, source inspection, or a reproducible test. Distinguish **planned**, **researched**, **implemented**, and **tested**.
