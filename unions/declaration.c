#include <stdio.h>
#include <conio.h>
#include <string.h>

union employee
{
    int id;
    char name[20];
} employee_1;

void main () {
    employee_1.id = 10;
    strcpy(employee_1.name, "Edema");
    printf("\n Id: %d, \n Name: %s", employee_1.id, employee_1.name);
    getch();
}