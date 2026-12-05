# Motorola Moto G60 hardware target

## Device identity

- **Model:** Motorola Moto G60
- **Model number:** XT2135-2
- **Device codename:** hanoip
- **Android build:** Android 12, SDK 31
- **Build fingerprint:** `motorola/hanoip_retailenq/hanoip:12/S2RIS32.32-20-9-9-2-3/f495e7-429de:user/release-keys`
- **Bootloader:** unlocked (`ro.boot.flash.locked=0`, `vbmeta.device_state=unlocked`)
- **Active slot:** `_b`
- **SoC property:** `ro.soc.model=SM7150`
- **Board platform property:** `ro.board.platform=sm6150`
- **Hardware string:** `Qualcomm Technologies, Inc SDMMAGPIE`
- **CPU architecture:** AArch64
- **Published commercial SoC identification:** Qualcomm Snapdragon 732G / SM7150-AC
- **Published GPU:** Qualcomm Adreno 618
- **Published memory/storage configuration:** 6 GB LPDDR4X / 128 GB UFS 2.1

The live property values above were collected from the target handset. Commercial CPU/GPU/memory/storage details are supported by public device specifications and device-tree source references, but the exact installed components should still be confirmed where possible. References: [XT2135-2 device specification](https://phonedb.net/index.php?c=motorola_moto_g60_2021_dual_sim_td-lte_in_128gb_xt2135-2__motorola_hanoip&d=detailed_specs&id=18953&m=device), [hanoip device tree](https://github.com/fuyukihidekii/android_device_motorola_hanoip), and [Motorola EU declaration identifying XT2135-2](https://en-us.support.motorola.com/ci/fattach/get/79315385/1664922506/redirect/1/filename/XT2135-2_Moto%2BG60%2BVision%2BMC38C%2BRED%2BDoC.pdf).

## Live inventory findings

See [hanoip-inventory.md](hanoip-inventory.md) for the sanitized collection summary.

Important observations:
- Android reports 8 logical CPU entries.
- CPU entries 0–5 report CPU part `0x805`; entries 6–7 report `0x804`. Preserve these raw identifiers; do not infer microarchitecture from them without validating the Qualcomm core mapping.
- `MemTotal` reported by Android is 5,779,240 kB. This is kernel-visible memory, not proof of the phone's full physical RAM capacity.
- `ro.boot.dynamic_partitions=true`.
- Boot device properties identify UFS controller `soc/1d84000.ufshc`.
- `ro.boot.dtb_idx=0`, `ro.boot.dtbo_idx=1`.
- The `/sys/devices/soc0` interface reports family `Snapdragon`, machine `SDMMAGPIE`, SoC ID `365`, revision `1.0`, chip name `SM7150`, chip family `0x60`, and hardware platform `IDP`.
- The same interface reports platform version `65536`, subtype `Unknown`, subtype ID `0`, PMIC model `65576`, and PMIC die revision `131072`. These numeric values are preserved verbatim; their precise meanings remain to be mapped against matching kernel/device sources.
- Android userspace could not read device-tree files or partition symlinks due to permissions. The block-device sysfs glob also returned no entries in this Termux context.

## Porting implications

The target is the **SM7150 family**, not the Snapdragon 778G / SC7280 platform used by the HakiOS POCO X5 Pro reference device. Do not copy its SoC, board, memory map, firmware assumptions, or device-specific drivers into hanoip.

Note that Android reports `ro.board.platform=sm6150` while `ro.soc.model=SM7150`, and sysfs reports machine `SDMMAGPIE`. Keep all three raw values in the device profile; do not normalize or replace one with another without checking matching Qualcomm and device-tree sources.

XNU's ARM64 support by itself does not provide the Moto G60's boot chain, interrupt controller setup, timers, memory management integration, display, GPU, storage, or peripheral drivers. These must be independently investigated and implemented.

## Inventory checklist

- [x] Capture Android build properties and build fingerprint
- [x] Capture CPU information and device-reported SoC/platform properties
- [x] Capture labelled Qualcomm `/sys/devices/soc0` identity attributes
- [ ] Capture device-tree model and compatible strings
- [ ] Identify display panel, touch controller, audio codec, Wi-Fi/Bluetooth chipset, cameras, and sensors
- [ ] Record partition names and sizes without writing to partitions
- [ ] Identify boot image header/version, vendor_boot usage, DTB/DTBO arrangement, and verified-boot configuration
- [ ] Preserve stock boot/vendor_boot images and a tested recovery path before any experiments

## Collection procedure

Run the read-only collector in `tools/collect-device-info.sh` from Termux. The collector does not request root, mount filesystems, or write to device partitions. Some sections may report permission denied or unavailable paths on stock Android; that is expected.

**Do not flash experimental kernels or partition images while this inventory is incomplete.**
