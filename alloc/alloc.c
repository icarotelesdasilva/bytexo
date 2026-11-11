#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

#include "../include/logs.h"

unsigned char *alloc(FILE *file, size_t *file_size) {
    
    fseek(file, 0, SEEK_END);
    *file_size = ftell(file);
    rewind(file);

    unsigned char *buffer = malloc(*file_size);

    if (buffer == NULL) {
        printf(WARNING "WARNING: ERROR FOR ALLOCATION \n" RESET);

        return NULL;
    }

   

    return buffer;
    return 0;
}
