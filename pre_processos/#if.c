#include <stdio.h>
#include <conio.h>
#define number 0

void main () {
    #if (number == 0)
        printf("\n number: %d", number);
    #else
        printf("\n Input number: ");
        scanf("%d", &number);
    #endif
    printf("number: %d", number);
    getch();
}