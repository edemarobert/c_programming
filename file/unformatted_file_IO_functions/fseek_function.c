#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void main () {
    FILE * file_pointer;
    file_pointer = fopen("D:/Desktop./project/compiler/test_text_file.txt", "w+");
    if (file_pointer = NULL) {
        printf("\n Error!");
        exit(1);
    }
    fputs("This is javatpoint", file_pointer);
    fseek(file_pointer, 7, SEEK_SET);
    fputs("Edema Robert", file_pointer);
    fclose(file_pointer);
    getch();
}