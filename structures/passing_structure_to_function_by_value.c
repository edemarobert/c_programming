#include <stdio.h>
#include <conio.h>
#include <string.h>

struct student
{
    int id;
    char name[20];
    float percentage;
};


void function(struct student records);

void main () {
    struct student records;
    printf("\n Enter student id: ");
    scanf("%d", &records.id);
    printf("\n Enter student name: ");
    scanf("%s", &records.name);
    printf("\n Enter student score: ");
    scanf("%f", &records.percentage);
    function(records);
    getch();
}

void function (struct student records) {
    printf("\n Id: %d", records.id);
    printf("\n Name: %s", records.name);
    printf("\n Score: %f", records.percentage);
}