#include <stdio.h>
#include <stdlib.h>

int main () {
    int array_index, i, *pointer, sum = 0;
    printf("\n Enter array Index: ");
    scanf("%d", &array_index);
    pointer = (int*) malloc(array_index * sizeof(int));
    if (pointer == NULL) {
        printf("\n Error! memory not allocated");
        exit(0);
    }
    printf("\n Enter array elements: ");
    for (int i = 0; i < array_index; i++)
    {
       printf("\n array[%d]: ",array_index);
       scanf("%d",pointer + i);
       sum += *(pointer + i);
    }
    printf("\n Sum: %d", sum);
    free(pointer);

    return 0;
}