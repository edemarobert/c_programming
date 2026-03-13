#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void main () {
    char c;
    FILE * file_pointer;
    file_pointer = fopen("D:/Desktop/project/compiler/test_text_file.txt", "r");
    if (file_pointer = NULL) {
        printf("\n Error!");
        exit(1);
    }
    while (c = fgetc(file_pointer) != EOF) {
        printf("%c", file_pointer);
        rewind(file_pointer);
        while ( c = fgetc(file_pointer) != EOF) {
            printf("%c", file_pointer);
        }
    }
    
    fclose(file_pointer);
    getch();
}


