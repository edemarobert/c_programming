#include <stdio.h>
#include <conio.h>

void main () {
    int a = 10;
    void * pointer_1 = &a;
    printf("address of a: %u \n", pointer_1);
    getch();
}
