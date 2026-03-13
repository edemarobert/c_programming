#include <stdio.h>
#include <conio.h>

int factorial_function ( int factorial_number) {
 if (factorial_number < 3) return -1;
 if (factorial_number == 0) return 1;
 return (factorial_number * factorial_function(factorial_number - 1));  
}

void main () {
    int factorial_computation;
    int factorial_computation_number;
    printf("\n");
    printf("\n Input number whose factorial is to be computed: ");
    scanf("%d", &factorial_computation_number);
    factorial_computation = factorial_function(factorial_computation_number);
    printf("\n factorial: %d", factorial_computation);
    getch();
}