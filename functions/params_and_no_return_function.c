#include <stdio.h>
#include <conio.h>

void sum_computation(int a, int b);

void main () {
    int m, n;
    printf("\n Enter values of m and n: ");
    scanf("%d %d", &m, &n);
    sum_computation(m, n);
    getch();
}

void sum_computation (int a, int b) {
    int c;
    c = a + b;
    printf("Sum: %d", c);
}