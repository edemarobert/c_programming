#include <stdio.h>
#include <conio.h>
#include <string.h>

typedef struct employee {
    char name[50];
    int salary;
}emp;
void main () {
    emp employee_1;
    
    printf("\n Employee name: ");
    scanf("%s", employee_1.name);
    printf("\n Employee salary: ");
    scanf("%d", employee_1.salary);
    printf("\n Records of employee");
    printf("\n Name: %s, \n Salary: %d", employee_1.name, employee_1.salary);
    getch();
}