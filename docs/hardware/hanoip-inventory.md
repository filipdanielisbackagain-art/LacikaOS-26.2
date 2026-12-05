# Hanoip live hardware inventory

Collected from the user's Motorola Moto G60 XT2135-2 using the read-only Termux script `tools/collect-device-info.sh` and labelled sysfs reads.

This is a sanitized summary, not a complete raw device dump. Unique device identifiers are intentionally excluded.

## Identity and software

- Manufacturer: `motorola`
- Product model: `moto g(60)`
- Device: `hanoip`
- Hardware SKU: `XT2135-2`
- Android release: `12`
- Android SDK: `31`
- Build: `S2RIS32.32-20-9-9-2-3`
- Fingerprint: `motorola/hanoip_retailenq/hanoip:12/S2RIS32.32-20-9-9-2-3/f495e7-429de:user/release-keys`

## Boot properties

- `ro.boot.hardware=qcom`
- `ro.board.platform=sm6150`
- `ro.soc.model=SM7150`
- `ro.soc.manufacturer=QTI`
- `ro.boot.hardware.sku=XT2135-2`
- `ro.boot.product.hardware.sku=dn`
- `ro.boot.slot_suffix=_b`
- `ro.bootmode=normal`
- `ro.boot.flash.locked=0`
- `ro.boot.vbmeta.device_state=unlocked`
- `ro.boot.verifiedbootstate=orange`
- `ro.boot.dynamic_partitions=true`
- `ro.boot.boot_devices=soc/1d84000.ufshc`
- `ro.boot.bootdevice=1d84000.ufshc`
- `ro.boot.dtb_idx=0`
- `ro.boot.dtbo_idx=1`
- `ro.boot.hardware.revision=pvt`
- Hardware string from `/proc/cpuinfo`: `Qualcomm Technologies, Inc SDMMAGPIE`

## Qualcomm sysfs identity

Read-only values from `/sys/devices/soc0`:

| Attribute | Reported value |
|---|---|
| `family` | `Snapdragon` |
| `machine` | `SDMMAGPIE` |
| `soc_id` | `365` |
| `revision` | `1.0` |
| `chip_name` | `SM7150` |
| `chip_family` | `0x60` |
| `hw_platform` | `IDP` |
| `platform_version` | `65536` |
| `platform_subtype` | `Unknown` |
| `platform_subtype_id` | `0` |
| `pmic_model` | `65576` |
| `pmic_die_revision` | `131072` |

These are raw kernel-exposed identifiers. Numeric PMIC and platform values are retained as reported; their human-readable meanings have not yet been independently mapped. `IDP` is recorded as the sysfs value and should not be over-interpreted as a retail board identity without source confirmation. The sysfs `serial_number` attribute was permission denied and is intentionally not collected.

## CPU

- Architecture: `AArch64`
- Logical processors reported: 8
- CPU implementer: `0x51` on all entries
- CPU part IDs: `0x805` on processors 0–5; `0x804` on processors 6–7
- CPU architecture field: `8`
- CPU revision: `14`

Do not infer the precise core microarchitecture or frequency solely from these raw part IDs. Public Moto G60 specifications identify the commercial platform as Snapdragon 732G / SM7150-AC, an octa-core platform.

## Memory

- `MemTotal=5779240 kB`
- `MemAvailable=2553892 kB`

These are runtime kernel memory figures and do not establish the full physical RAM package size.

## Display and peripheral clues

- `ro.hardware.egl=adreno`
- `ro.hardware.vulkan=adreno`
- `ro.hardware.nfc_nci=pn54x`
- `ro.hardware.sensors=hanoip`
- Panel HAL service: `panel-hal-1-0`
- Display color HAL service: `display-color-hal-1-0`
- Wi-Fi supplicant service `wificond` was running at collection time
- Bluetooth library property: `libbluetooth_qti.so`

These are useful discovery clues, not a complete hardware identification or proof that equivalent drivers exist for XNU.

## Access limitations

The following were unavailable from ordinary Termux due to Android permissions:
- `/proc/device-tree/model`
- `/proc/device-tree/compatible`
- `/dev/block/by-name`
- `/dev/block/bootdevice/by-name`
- `/sys/class/block/*` listing in this collection context

No partition was read or modified by the collector.

## Next collection step

Use a controlled read-only inspection from the already working TWRP environment or via ADB while in recovery to identify device-tree compatible strings, partition names/sizes, and boot image layout. Do not format, wipe, flash, or change slots during this inspection.
