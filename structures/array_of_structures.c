#include <stdio.h>
#include <conio.h>
#include <string.h>

struct student
{
   int roll_number;
   char name[10];
};

void main () {
    int i;
    struct student st[5];
    printf("\n Enter information of students");
    for (int i = 0; i < 5; i++)
    {
        printf("\n Enter student roll number: ");
        scanf("%d",&st[i].roll_number );
        printf("\n Enter student name; ");
        scanf("%s", &st[i].name);
    }
    printf("Student information");
    for (int i = 0; i < 5; i++)
    {
        printf("\n student roll number: %d, \n Name: %s", st[i].roll_number, st[i].name);
    }
    getch();
}