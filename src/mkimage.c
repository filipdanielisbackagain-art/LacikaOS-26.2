#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define HEADER_SIZE 64

static void put32(unsigned char *p, uint32_t v) {
    for (int i = 0; i < 4; i++)
        p[i] = (unsigned char)(v >> (i * 8));
}

static void put64(unsigned char *p, uint64_t v) {
    for (int i = 0; i < 8; i++)
        p[i] = (unsigned char)(v >> (i * 8));
}

int main(int argc, char **argv) {
    if (argc != 3) {
        printf("Usage: %s input output\n", argv[0]);
        return 1;
    }

    FILE *in = fopen(argv[1], "rb");
    if (!in) {
        perror("Input");
        return 1;
    }

    if (fseek(in, 0, SEEK_END) != 0) {
        perror("Seek");
        fclose(in);
        return 1;
    }

    long size = ftell(in);
    if (size < 0 || fseek(in, 0, SEEK_SET) != 0) {
        perror("File size");
        fclose(in);
        return 1;
    }

    uint64_t hash = UINT64_C(14695981039346656037);
    unsigned char buffer[4096];
    size_t n;

    while ((n = fread(buffer, 1, sizeof(buffer), in)) > 0) {
        for (size_t i = 0; i < n; i++) {
            hash ^= buffer[i];
            hash *= UINT64_C(1099511628211);
        }
    }

    if (ferror(in) || fseek(in, 0, SEEK_SET) != 0) {
        perror("Read input");
        fclose(in);
        return 1;
    }

    unsigned char header[HEADER_SIZE] = {0};

    memcpy(header, "LACIKA26", 8);
    put32(header + 8, 1);
    put32(header + 12, HEADER_SIZE);
    put64(header + 16, (uint64_t)size);
    put64(header + 24, hash);
    memcpy(header + 32, "aarch64", 7);
    put32(header + 48, 1);

    FILE *out = fopen(argv[2], "wb");
    if (!out) {
        perror("Output");
        fclose(in);
        return 1;
    }

    int failed = fwrite(header, 1, HEADER_SIZE, out) != HEADER_SIZE;

    while (!failed && (n = fread(buffer, 1, sizeof(buffer), in)) > 0) {
        if (fwrite(buffer, 1, n, out) != n)
            failed = 1;
    }

    if (ferror(in))
        failed = 1;

    if (fclose(in) != 0)
        failed = 1;

    if (fclose(out) != 0)
        failed = 1;

    if (failed) {
        remove(argv[2]);
        perror("Image creation");
        return 1;
    }

    printf("LacikaOS image created successfully!\n");
    printf("Version: 1\n");
    printf("Architecture: ARM64\n");
    printf("Payload: %ld bytes\n", size);
    printf("Header: %d bytes\n", HEADER_SIZE);

    return 0;
}
