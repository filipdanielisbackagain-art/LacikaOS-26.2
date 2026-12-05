# LacikaOS loader

Planned custom loader, inspired by the documented HakiOS boot architecture.

Responsibilities to investigate:
- accept a kernel payload and boot configuration,
- obtain and validate a device tree,
- describe memory regions and boot arguments,
- pass control to the kernel using a documented ARM64 handoff,
- capture serial/debug logs and fail safely.

No loader implementation exists yet. Do not assume HakiOS's loader is directly compatible with the Moto G60.
