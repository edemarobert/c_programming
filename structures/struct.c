#include <stdio.h>
#include <conio.h>

struct employee
{
    int id;
    char name[10];
    float salary;
};

void main () {
    struct employee e;
    printf("\n Enter employee id, name and salary: ");
    scanf("%d", &e.id);
    scanf("%s", &e.name);
    scanf("%f", &e.salary);
    printf("\n id: %d", e.id);
    printf("\n name: %s", e.name);
    printf("\n salary: %f", e.salary);
    getch();
}