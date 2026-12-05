# Boot integration research

No custom bootloader or boot image is implemented here.

Research and document the existing Motorola boot chain first. The initial phase is read-only: identify partition layout, boot image format, kernel/ramdisk/DTB placement, vendor_boot usage, and bootloader handoff.

Any future boot experiment must have:
- verified stock boot and vendor_boot backups,
- a recovery route tested independently,
- checksums and exact device identification,
- a known-good rollback procedure.

Do not write to boot-critical partitions as part of initial research.
