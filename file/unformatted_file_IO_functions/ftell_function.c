#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void main () {
    int length;
    FILE * file_pointer;
    file_pointer = fopen("D:/Desktop/project/compiler/test_text_file.txt", "r");
    if (file_pointer = NULL) {
        printf("\n Error!");
        exit(1);
    }
    fseek(file_pointer, 0, SEEK_END);
    length = ftell(file_pointer);
    fclose(file_pointer);
    printf("\n size of file: %d bytes", length);
    getch();
}

