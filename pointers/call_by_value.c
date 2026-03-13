#include <stdio.h>
#include <conio.h>

// print function
char display (char character) {
    printf("\n elements: %d", character);
}

void main () {
    char array[15];
    int array_size;
    printf("\n input array size: ");
    scanf("%d", &array_size);
    if (array_size > 15 || array_size < 0)
    {
       printf("\n Invalid array index!");
    }
    printf("\n Array elements");
    for (char i = 0; i < array_size; i++)
    {
       printf("\n array[%d]: ", i);
       scanf("%d", &array[i]);
    }
    for (char i = 0; i < array_size; i++)
    {
        display(array[i]);  
    }
  getch();
}