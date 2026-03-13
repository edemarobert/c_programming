#include <stdio.h>
#include <conio.h>

const int array_size = 5;

int main () {
    int variable_array[] = {1,2,3,4,5};
    int *pointer[array_size];
    for (int i = 0; i < array_size; i++)
    {
       pointer[i] = &variable_array[i];
    }
    for (int i = 0; i < array_size; i++)
    {
        printf("\n array[%d]: %d", i, *pointer[i]);
    }
    
    return 0;    
}