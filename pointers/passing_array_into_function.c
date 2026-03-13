#include <stdio.h>
#include <conio.h>

double getAvg(int array[], int array_size);

void main () {
 getAvg;
 getch();
}

double getAvg(int array[], int array_size) {
    // defining array size
    int avg;
    int sum;
    array[25];
    printf("\n Enter array index:");
    scanf("%d", &array_size);
    if (array_size > 25, array_size <= 0)
    {
        printf("\n Invalid array index");
    }
    
    // defining array elements
    printf("\n Enter array elements: ");
    for (int i = 0; i < array_size; i++)
    {
        scanf("%d", &array[i]);
    }
    for (int i = 0; i < array_size; i++)
    {
        printf("\n array[%d]: %d", i, array[i]);
    }
    // computation
    for (int i = 0; i < array_size; i++)
    {
        sum+=array[i];
    }
    printf("\n Sum: %d", sum);
    avg = sum / array_size;
    printf("\n Average: %f", avg);
    
    return 0;
}