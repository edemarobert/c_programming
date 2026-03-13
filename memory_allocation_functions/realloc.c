#include <stdio.h>
#include <stdlib.h>

int main () {
    int *pointer, i, array_index, new_array_index;
    printf("\n Enter array Index: ");
    scanf("%d", array_index);
    pointer = (int*) malloc(array_index * sizeof(int));
    if (pointer == NULL) {
        printf("\n Error! memory not allocated");
        exit(0);
    }
    printf("\n Address of previously allocatedd memory");
    for (int i = 0; i < array_index; i++)
    {
        printf("%u \t ",pointer + i);
    }
    // defining new array using realloc()
    printf("\n Enter new array size: ");
    scanf("%d", &new_array_index);
    pointer = realloc(pointer, new_array_index);
    for (int i = 0; i < new_array_index; i++)
    {
        printf("%u \t", pointer + i);
    }
    return 0;
}