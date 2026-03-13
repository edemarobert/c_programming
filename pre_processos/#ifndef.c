#include <stdio.h>
#include <conio.h>
#define INPUT 
void main () {
    int a = 0;
    #ifndef INPUT
       int a = 20;
    #else
        printf("\n Enter value of a: ");
        scanf("%d", &a);
    #endif
    printf("\n The value of a: %d", a);
    getch();
}