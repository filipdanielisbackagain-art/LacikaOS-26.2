# Hardware and driver research

This folder tracks hardware interfaces and feasibility. It does not claim that Apple IOKit drivers exist for Moto G60 components.

For each component, record:
- exact chip/controller and board connection,
- existing Linux/Android driver and license,
- required firmware and its redistribution status,
- relevant bus, interrupts, DMA, clocks, and power rails,
- feasibility of a new implementation and test method.

Initial areas: display, GPU, touchscreen, audio, Wi-Fi, Bluetooth, USB, storage, sensors, cameras, and power management.

Linux kernel drivers cannot simply be loaded as IOKit drivers; an adaptation or independent implementation would be required.
