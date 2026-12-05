#include <stdint.h>
#include <stdio.h>
#include <string.h>

static uint32_t get32(const unsigned char *p) {
    return (uint32_t)p[0] |
           ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static uint64_t get64(const unsigned char *p) {
    uint64_t v = 0;
    for (int i = 7; i >= 0; i--)
        v = (v << 8) | p[i];
    return v;
}

int main(int argc, char **argv) {
    if (argc != 2) {
        printf("Usage: %s image.img\n", argv[0]);
        return 1;
    }

    FILE *f = fopen(argv[1], "rb");
    if (!f) {
        perror("Open");
        return 1;
    }

    unsigned char h[64];

    if (fread(h, 1, 64, f) != 64) {
        puts("FAIL: Header is incomplete");
        fclose(f);
        return 1;
    }

    if (memcmp(h, "LACIKA26", 8) != 0 ||
        get32(h + 8) != 1 ||
        get32(h + 12) != 64 ||
        memcmp(h + 32, "aarch64", 7) != 0) {
        puts("FAIL: Invalid LacikaOS header");
        fclose(f);
        return 1;
    }

    uint64_t expected_size = get64(h + 16);
    uint64_t expected_hash = get64(h + 24);
    uint64_t actual_size = 0;
    uint64_t actual_hash = UINT64_C(14695981039346656037);

    unsigned char buffer[4096];
    size_t n;

    while ((n = fread(buffer, 1, sizeof(buffer), f)) > 0) {
        actual_size += n;

        for (size_t i = 0; i < n; i++) {
            actual_hash ^= buffer[i];
            actual_hash *= UINT64_C(1099511628211);
        }
    }

    if (ferror(f)) {
        puts("FAIL: Read error");
        fclose(f);
        return 1;
    }

    fclose(f);

    if (actual_size != expected_size ||
        actual_hash != expected_hash) {
        puts("FAIL: Payload verification failed");
        return 1;
    }

    puts("LACIKAOS IMAGE VERIFIED!");
    puts("Magic: LACIKA26");
    puts("Version: 1");
    puts("Architecture: ARM64");
    printf("Payload: %llu bytes\n",
           (unsigned long long)actual_size);
    puts("Checksum: OK");

    return 0;
}
