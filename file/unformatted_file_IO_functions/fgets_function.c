#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void main () {
    char text[300];
    FILE * file_pointer;
    file_pointer = fopen("D:/Desktop/project/compiler/test_text_file.txt", "r");
    if (file_pointer = NULL) {
        printf("\n Error!");
        exit(1);
    }
    printf("%s", fgets(text, 200, file_pointer));
    fclose(file_pointer);
    getchar();
}

