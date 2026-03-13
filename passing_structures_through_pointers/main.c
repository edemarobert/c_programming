#include <stdio.h>
#include <string.h>
#include <conio.h>

struct student {
    int id;
    char name[20];
    float percentage;
};


void main () {
    struct student records_1 = {1, "Edema", 90};
    struct student * pointer;
    pointer = &records_1;
    printf("\n Id: %d, \n Name: %s, \n Score: %f", pointer->id, pointer->name, pointer->percentage);
}