// Copyright 2026 @icarotelesdasilva

#include "../include/processer.h"
#include <stdio.h>

int processer(FILE *file, unsigned char *buffer, size_t size) {
    size_t bytes_read = fread(buffer, 1, size, file);

    for (size_t i = 0; i < bytes_read; i++) {
        if (i % 16 == 0) {
            printf("\n%04zX: ", i);
        }

        printf("%02X ", buffer[i]);

        if (i % 16 == 7) {
            printf(" ");
        }
    }

    printf("\n");
    return 0;
}
