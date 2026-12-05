CC = clang
CFLAGS = -Wall -Wextra -O2
BUILD = build

.PHONY: all image verify check clean

all: $(BUILD)/lacikaos $(BUILD)/mkimage $(BUILD)/verify

$(BUILD):
	mkdir -p $(BUILD)

$(BUILD)/lacikaos: src/main.c | $(BUILD)
	$(CC) $(CFLAGS) $< -o $@

$(BUILD)/mkimage: src/mkimage.c | $(BUILD)
	$(CC) $(CFLAGS) $< -o $@

$(BUILD)/verify: src/verify.c | $(BUILD)
	$(CC) $(CFLAGS) $< -o $@

image: all
	./$(BUILD)/mkimage $(BUILD)/lacikaos $(BUILD)/LacikaOS-26.2-ARM64.img

check: image
	./$(BUILD)/verify $(BUILD)/LacikaOS-26.2-ARM64.img

verify: check

clean:
	rm -f $(BUILD)/lacikaos $(BUILD)/mkimage $(BUILD)/verify $(BUILD)/LacikaOS-26.2-ARM64.img
