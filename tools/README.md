# Development tools

Planned scripts must be safe by default and should initially perform inspection only.

- `inventory/`: collect device and partition metadata
- `build/`: reproducible build entry points once a supported target exists
- `verify/`: checksums and artifact validation

Never include automatic flashing in an early build script. Require explicit device confirmation and a documented recovery plan before any future write operation.
