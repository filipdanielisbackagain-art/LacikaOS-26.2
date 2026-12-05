# LacikaOS Image Format — Version 1

## Overview

LacikaOS uses a custom experimental binary container.

This format is not a bootable disk image.

## Header

Header size: 64 bytes.

| Offset | Size | Description |
|---|---:|---|
| 0 | 8 | Magic: LACIKA26 |
| 8 | 4 | Format version |
| 12 | 4 | Header size |
| 16 | 8 | Payload size |
| 24 | 8 | FNV-1a 64-bit checksum |
| 32 | 7 | Architecture: aarch64 |
| 48 | 4 | Image flags |

All integer fields use little-endian byte order.

## Payload

The payload currently contains a compiled ARM64 Android executable.

## Verification

The verifier checks the magic, version, header size,
architecture, payload length, and FNV-1a checksum.

FNV-1a is an error-detection checksum, not a cryptographic signature.

## Limitations

- Not bootable.
- Not an XNU kernel image.
- Not an Android recovery image.
- Not a physical disk partition image.
- Requires a future bootloader and platform integration
  for actual device boot experiments.
