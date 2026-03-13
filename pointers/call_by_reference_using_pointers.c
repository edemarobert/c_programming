#include <stdio.h>
#include <conio.h>

void display (int *num) {
    printf("\t %d", *num);
}

void main () {
    int array_size;
    int array[25];
    printf("\n Array Index: ");
    scanf("%d", &array_size);
    if(array_size < 0 || array_size >= 25) {
        printf("\n Inavlid array number");
    }
    printf("\n Array elements");
    for (int i = 0; i < array_size; i++)
    {
        printf("\n array[%d]: ", i);
        scanf("%d",&array[i]);
    }
    for (int i = 0; i < array_size; i++)
    {
       display(&array[i]);
    } 
    getch();
}