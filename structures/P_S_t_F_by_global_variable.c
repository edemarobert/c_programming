#include <stdio.h>
#include <conio.h>
#include <string.h>

struct student {
    int id;
    char name[20];
    float percentage;
};

struct student records;

void function ();

void main () {
    printf("\n id: ");
    scanf("%d", &records.id);
    printf("\n Name: ");
    scanf("%s", &records.name);
    printf("\n Score: ");
    scanf("%f", &records.percentage);
    function();
    getch();
}

void function () {
    printf("\n Id: %d, \n Name: %s, \n Score: %f", records.id,records.name, records.percentage);
}