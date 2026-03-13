#include <stdlib.h>
#include <conio.h>
#include <stdio.h>

void main () {
    int number;
    FILE * file_pointer;
    file_pointer = fopen("D:/Desktop/project/compiler/compiler.txt", "r");
    if (file_pointer = NULL) {
        printf("\n Error!");
        exit(1);
    }
    fscanf(file_pointer,"%d", &number);
    printf("\n Value of number: %d", number);
    fclose(file_pointer);
    getch();
}