#include <conio.h>
#include <stdio.h>
#include <stdlib.h>

void main () {
    int number;
    FILE *file_pointer;
    file_pointer = fopen("D:/Desktop/project/compiler/compiler.txt", "w");
    if (file_pointer = NULL) {
        printf("Error!");
        exit(1);
    }
    printf("\n Enter number: ");
    scanf("%d", &number);
    fprintf(file_pointer,": %d", number);
    fclose(file_pointer);
    getch();
}