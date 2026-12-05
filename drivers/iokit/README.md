# IOKit compatibility and driver framework

HakiOS documents its own IOKit stand-ins alongside board drivers. This is a substantial compatibility task, not a folder of ready-made Android drivers.

Research the public IOKit interfaces used by the selected XNU revision. Identify the minimum kernel object, service matching, registry, work-loop, interrupt and memory-mapping behavior required by project-owned drivers.

Do not claim Apple IOKit binary compatibility. Do not copy proprietary Apple driver code. Initial work here is documentation and interface design only.
