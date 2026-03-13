#include <stdio.h>
#include <conio.h>

void sum_computation ();


void main () {
    sum_computation();
    getch();
}

void sum_computation () {
    int a, b, c;
    printf("\n Enter values of a and b: ");
    scanf(" %d %d", &a, &b);
    c = a + b;
    printf("Sum: %d", c);
}