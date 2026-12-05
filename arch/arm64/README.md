# ARM64 architecture notes

This directory is reserved for architecture-specific LacikaOS integration.

The Moto G60 is an ARM64 target, but architecture naming alone does not establish a working XNU platform port. Before adding assembly, exception-level transitions, page-table code, interrupt handling, or platform startup code, document the actual boot environment and the XNU revision being targeted.

## Planned areas

- `boot/` — documented handoff contract from the selected loader
- `cpu/` — CPU feature and topology research
- `mmu/` — address-space and memory-map integration research
- `exceptions/` — exception-level and vector setup research

No executable architecture code is implemented here yet. Keep device/SoC-specific behavior under the appropriate platform directory rather than assuming it is generic ARM64 behavior.
