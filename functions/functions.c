#include <stdio.h>
#include <math.h>

// user defined function
int computingFunction () {
    int a, b;
    int z, x, y, k;
    printf("\n ");
    printf("\n Input the values of a and b: ", a, b);
    scanf("%d %d", &a, &b);
    // compute
    z = a + b;
    printf("\n Sum: %d", z);
    x = a - b;
    printf("\n Difference: %d", x);
    y = a * b;
    printf("\n Product: %d", y);
    k = a / b;
    printf("\n Division: %d", k);
 
}

int main () {
    computingFunction();
    return 0;
}