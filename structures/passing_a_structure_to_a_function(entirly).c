#include <stdio.h>
#include <conio.h>
#include <string.h>

struct student {
    int number;
    float average;
};

struct student a;
void function (struct student p);

void main () {
    a.number = 35;
    a.average = 13.75;
    function(a);
}

void function (struct student p) {
    printf("\n Number: %d, \n Average: %f", p.number, p.average);
}