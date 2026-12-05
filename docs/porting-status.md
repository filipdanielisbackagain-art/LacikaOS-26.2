# Porting status

**Status: research/scaffolding only — no bootable port exists.**

| Area | Status | Next evidence required |
|---|---|---|
| Device identification | Initial target recorded | Confirm exact board/SoC and hardware revisions |
| Boot chain | Not researched fully | Collect bootloader and boot-image details |
| XNU source | Research pending | Pin a public upstream revision and inspect ARM64 platform support |
| Kernel build | Not started | Reproducible toolchain and supported target |
| Display / GPU | Not started | Hardware documentation and driver feasibility |
| Touchscreen / input | Not started | Controller identification and driver plan |
| Audio | Not started | Codec/routing inventory |
| Wi-Fi / Bluetooth | Not started | Chipset and firmware inventory |
| Storage / USB | Not started | Controller and boot integration plan |
| System services | Not started | Public Darwin component dependency audit |
| Boot test | Not started | Safe test image and recovery procedure |

Update this table only when supported by logs, source inspection, or a reproducible test. Distinguish **planned**, **researched**, **implemented**, and **tested**.
