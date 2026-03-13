#include <stdio.h>
#define min_number(a, b) ((a < b) ? (a) : (b))

void main () {
    printf("\n largest number is: %d ", min_number(20, 30));
}