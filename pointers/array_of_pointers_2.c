#include <stdio.h>
#include <conio.h>

void main ( ) {
    // method 2
    int *pointer_array[3];
    int x = 1, y = 2, z = 3;
    pointer_array[0] = &x;
    pointer_array[1] = &y;
    pointer_array[2] = &z;
    for (int i = 0; i < 3; i++)
    {
        printf("\n array[%d]: %d", i, *pointer_array[i]);
    }
    // method 3
    char *fruit[] = { 
        "watermelon", 
        "banana", 
        "pear", 
        "apple", 
        "coconut", 
        "grape", 
        "blueberry" 
        };
     for (int i = 0; i < 7; i++)
     {
        puts(fruit[i]);
     }
     
    
    getch();
}