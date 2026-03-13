
// passing an array to a function
// define array and array index from user
// define function that gets array objects and gets there average
// return the value of average.

#include <stdio.h>
#include <conio.h>

void getAverage (int array_1[], int array_index);
void main () {
    
    getch();
}
void getAverage (int array_1[], int array_index) {
    // defining array and array index
    int i;
    int sum;
    int average;
    array_1[array_index];
    printf("\n");
    printf("\n Input array index: ");
    scanf("%d", &array_index);
    if (array_index <= 0 || array_index >= 10)
    {
        printf("\n Invalid number of array index!");
    }
    printf("\n input array elements");
    for ( i = 0; i < array_index; i++)
    {
        printf("array_1[%d]: ", i);
        scanf("%d", &array_1[i]);   
    }
    for ( i = 0; i < array_index; i++)
    {
        printf("array_1[%d]: %d", array_1[i] );
    }
    for ( i = 0; i < array_index; i++)
    {
       sum = sum + array_1[i];
       printf("Sum: %d", sum);
    }
     average = sum / (i + 1);

     
     getch();

}