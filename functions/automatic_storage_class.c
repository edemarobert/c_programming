#include <stdio.h>
#include <conio.h>

void function_1();
void function_2();

void main () {
    function_2();
    getch();
}

void function_1() {
    int x = 100;
    printf("\n %d", x);
}

void function_2 () {
    int x = 10;
    function_1();
    printf("\n %d", x);
}