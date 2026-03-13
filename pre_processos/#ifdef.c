#include <stdio.h>
#define NOINPUT 
void main () {
    int a = 0;
    #ifdef NOINPUT
        int a = 10;
    #else 
        print("\n Enter the value of a: ");
        scanf("%d", &a);
    #endif
    printf("\n The value of a: %d", a);
    getch();

}