// Copyright 2026 @icarotelesdasilva

#include "../include/processer.h"
#include "../include/alloc.h"
#include "../include/logs.h"

#include <stdio.h>
#include <stdlib.h> 
#include <string.h>

int main(int argc, char *argv[]) {

    if (argc < 2) {
        printf("use bytexo <file>\n");
        return 1;
    }

    if (strcmp(argv[1], "--version") == 0) {
        printf(WARNING "0.0.1 (beta)\n" RESET);
        return 0;
    }

    if (strcmp(argv[1], "--help") == 0) {
        printf(NOTE "use: bytexo <file>\n" RESET);
        return 0;
    }

    FILE *file = fopen(argv[1], "rb");
    if (file == NULL) {
        printf("file not found.\n");
        return 1;
    }

    printf(WARNING "Hexadecimal values can be so enormous that they might cause your computer to crash.");
    printf(NOTE "\nDo you want the result to appear in another saved file? y/n 'output.txt'? " RESET);

    char result;
    scanf(" %c", &result);

    size_t file_size = 0;

    if (result == 'n' || result == 'N') {
        printf("\n");

        unsigned char *buffer = alloc(file, &file_size);
        if (buffer == NULL) {
            fclose(file);
            return 1;
        }

        processer(file, buffer, file_size);

        free(buffer);
        fclose(file);
        return 0;
    } 
    else if (result == 'y' || result == 'Y') {
       
        unsigned char *buffer = alloc(file, &file_size);
        if (buffer == NULL) {
            fclose(file);
            return 1;
        }

        FILE *output = freopen("output.txt", "w", stdout);
        if (output == NULL) {
            fprintf(stderr, "Error creating output file.\n");
            free(buffer);
            fclose(file);
            return 1;
        }

        processer(file, buffer, file_size);

        free(buffer);
        fclose(file);
        fclose(output);
        return 0;
    } 
    else {
        printf("\nInvalid option. Exiting without processing.\n");
        fclose(file);
        return 1;
    }
}
