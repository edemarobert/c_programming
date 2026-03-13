#include <stdio.h>
#include <conio.h>

int sum (int num_1,int num_2);

int main () {
    int (*function_to_pointer) (int, int);
    function_to_pointer = sum;
    int operation_1 = function_to_pointer(25, 30);
    int operation_2 = function_to_pointer(25, 30);
    printf("\n operation_1: %d ", operation_1);
    printf("\n operation_2: %d", operation_2);
    getch();
}

int sum (int num_1, int num_2) {
    return num_1 + num_2;
}