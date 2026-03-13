#include <stdio.h>
#include <conio.h>

int sum_computation (int a, int b);

void main () {
    int m, n, c;
    printf("\n Enter values of m and n: ");
    scanf("%d %d", &m, &n);
    c = sum_computation(m, n);
    printf("Sum: %d", c);
    getch();
}

int sum_computation (int a, int b) {
    int c;
    c = a + b;
    return c;
}