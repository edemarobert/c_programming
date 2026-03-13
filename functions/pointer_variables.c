#include <stdio.h>
#include <conio.h>

void swap_variables(int *, int *);

void main () {
    int i, j;
    printf("\n Enter valuse of i and j: ");
    scanf("%d %d", &i, &j);
    printf("\n Before swapping: %d %d", i, j);
    swap_variables(&i, &j);
    printf("\n After swapping: %d %d", i, j);

    
}

void swap_variables (int * a, int * b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}