# Project tooling

Planned tools, inspired by HakiOS's reproducible workflow:
- upstream fetch and revision verification,
- configuration generation and validation,
- driver inventory and config consistency checks,
- device inventory and firmware extraction from user-owned device images,
- boot image inspection and checksum validation,
- kernel/loader build orchestration,
- artifact provenance checks.

Scripts must default to read-only behavior. No automatic flashing.

Initial areas:
- `inventory/`: collect device and partition metadata
- `build/`: reproducible build entry points once a supported target exists
- `verify/`: checksums and artifact validation
