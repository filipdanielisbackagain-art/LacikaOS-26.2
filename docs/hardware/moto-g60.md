# Motorola Moto G60 hardware target

- **Model:** Motorola Moto G60
- **Model number:** XT2135-2
- **Device codename:** hanoip
- **Current known environment:** Android 12; bootloader unlocked; TWRP available (user-reported)
- **SoC / board:** To be verified from authoritative device sources and live device output before defining kernel targets.
- **Architecture:** ARM64-class platform; confirm exact CPU and boot configuration during hardware inventory.

## Inventory checklist

- [ ] Capture `getprop` output and build fingerprint
- [ ] Capture `/proc/cpuinfo`, `/proc/device-tree/model`, and compatible strings where accessible
- [ ] Identify display panel, touch controller, audio codec, Wi-Fi/Bluetooth chipset, cameras, sensors, and storage
- [ ] Record partition names and sizes without writing to partitions
- [ ] Identify boot image header/version, vendor_boot usage, DTB/DTBO arrangement, and verified-boot configuration
- [ ] Preserve stock boot/vendor_boot images and a tested recovery path before any experiments

Do not flash experimental kernels or partition images while this inventory is incomplete.
