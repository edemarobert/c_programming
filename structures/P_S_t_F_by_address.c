#include <stdio.h>
#include <conio.h>
#include <string.h>

struct  student
{
    int id;
    char name[20];
    float percentage;
};

void function (struct student * records);

void main () {
    struct student records;
    printf("\n Id: ");
    scanf("%d", &records.id);
    printf("\n Name: ");
    scanf("%s", &records.name);
    printf("\n Score: ");
    scanf("%f", &records.percentage);
    function(&records);
    getch();
}

void function (struct student * records) {
    printf("\n Id: %d, \n Name: %s, \n Score: %f", records->id, records->name, records->percentage);
}