#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void main () {
    FILE * file_pointer;
    file_pointer = fopen("D:/Desktop/project/compiler/test_text_file.txt", "w");
    if (file_pointer = NULL) {
        printf("\n Error!");
        exit(1);
    }
    fputs("\n Hello", file_pointer);
    fclose(file_pointer);
    getch();   
}