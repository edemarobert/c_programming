#include <stdio.h>
#include <conio.h>
#include <string.h>

struct {
    unsigned int age : 3;
}Age;
void main () {
    Age.age = 7;
    printf("\n Age_1: %d", Age.age);
    Age.age = 6;
    printf("\n Age_2: %d", Age.age);
    Age.age = 5;
    printf("\n Age_3: %d", Age.age);
    printf("\n Size of Age: %d", sizeof(Age));
    getch();
}