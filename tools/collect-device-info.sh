#!/system/bin/sh
# LacikaOS-26.2 read-only Moto G60 inventory collector
# No root required. Does not write to partitions or change device state.

section() { printf '\n===== %s =====\n' "$1"; }

section "COLLECTION"
date 2>/dev/null || true
getprop ro.product.manufacturer 2>/dev/null
getprop ro.product.model 2>/dev/null
getprop ro.product.device 2>/dev/null

section "BUILD PROPERTIES"
for p in \
  ro.build.fingerprint ro.build.version.release ro.build.version.sdk \
  ro.boot.hardware ro.boot.hardware.sku ro.boot.product.hardware.sku \
  ro.board.platform ro.soc.model ro.soc.manufacturer \
  ro.boot.slot_suffix ro.bootmode ro.boot.verifiedbootstate \
  ro.boot.flash.locked ro.boot.vbmeta.device_state
do
  printf '%s=' "$p"
  getprop "$p" 2>/dev/null
done

section "CPU INFO"
cat /proc/cpuinfo 2>/dev/null || true

section "DEVICE TREE MODEL"
if [ -r /proc/device-tree/model ]; then
  tr '\000' '\n' < /proc/device-tree/model 2>/dev/null
else
  echo "Unavailable or permission denied"
fi

section "DEVICE TREE COMPATIBLE"
if [ -r /proc/device-tree/compatible ]; then
  tr '\000' '\n' < /proc/device-tree/compatible 2>/dev/null
else
  echo "Unavailable or permission denied"
fi

section "MEMORY"
grep -E 'MemTotal|MemAvailable' /proc/meminfo 2>/dev/null || true

section "BLOCK DEVICES (READ-ONLY NAMES AND SIZES)"
for d in /sys/class/block/*; do
  [ -e "$d" ] || continue
  name=${d##*/}
  size=$(cat "$d/size" 2>/dev/null)
  printf '%s sectors=%s\n' "$name" "${size:-unavailable}"
done

section "BY-NAME PARTITION LINKS"
ls -l /dev/block/by-name 2>&1 || true
ls -l /dev/block/bootdevice/by-name 2>&1 || true

section "BOOT AND DEVICE PROPERTIES"
getprop | grep -Ei '(^\[ro\.boot|hardware|platform|soc|wifi|bluetooth|audio|display|panel|fingerprint)' 2>/dev/null || true

section "END"
echo "Collection complete. Review and redact unique identifiers before sharing."
