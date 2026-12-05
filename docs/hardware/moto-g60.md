# Motorola Moto G60 hardware target

## Device identity

- **Model:** Motorola Moto G60
- **Model number:** XT2135-2
- **Device codename:** hanoip
- **Current known environment:** Android 12; bootloader unlocked; TWRP available (user-reported)
- **SoC (published specification):** Qualcomm Snapdragon 732G, SM7150-AC
- **CPU architecture:** 64-bit ARM
- **GPU (published specification):** Qualcomm Adreno 618
- **Memory (published specification):** 6 GB LPDDR4X
- **Storage (published specification):** 128 GB UFS 2.1

Published specifications are provisional until corroborated by live output from this exact handset. See the [XT2135-2 device specification](https://phonedb.net/index.php?c=motorola_moto_g60_2021_dual_sim_td-lte_in_128gb_xt2135-2__motorola_hanoip&d=detailed_specs&id=18953&m=device) and [Motorola EU declaration identifying XT2135-2](https://en-us.support.motorola.com/ci/fattach/get/79315385/1664922506/redirect/1/filename/XT2135-2_Moto%2BG60%2BVision%2BMC38C%2BRED%2BDoC.pdf).

## Porting implications

The target is the **SM7150 family**, not the Snapdragon 778G / SC7280 platform used by the HakiOS POCO X5 Pro reference device. Do not copy its SoC, board, memory map, firmware assumptions, or device-specific drivers into hanoip.

XNU's ARM64 support by itself does not provide the Moto G60's boot chain, interrupt controller setup, timers, memory management integration, display, GPU, storage, or peripheral drivers. These must be independently investigated and implemented.

## Inventory checklist

- [ ] Capture Android build properties and build fingerprint
- [ ] Capture CPU information and device-tree model/compatible strings
- [ ] Confirm SoC identifier and CPU topology from live device output
- [ ] Identify display panel, touch controller, audio codec, Wi-Fi/Bluetooth chipset, cameras, and sensors
- [ ] Record partition names and sizes without writing to partitions
- [ ] Identify boot image header/version, vendor_boot usage, DTB/DTBO arrangement, and verified-boot configuration
- [ ] Preserve stock boot/vendor_boot images and a tested recovery path before any experiments

## First collection procedure

Run the read-only collector in `tools/collect-device-info.sh` from Termux. Save its output and review it before sharing. Remove serial numbers, IMEI values, MAC addresses, Android IDs, and other unique identifiers first.

The collector does not request root, mount filesystems, or write to device partitions. Some sections may report permission denied or unavailable paths on stock Android; that is expected.

**Do not flash experimental kernels or partition images while this inventory is incomplete.**
