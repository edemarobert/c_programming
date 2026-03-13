#include <stdio.h>
#include <conio.h>

typedef int Intdata;

void main () {
    int a = 10;
    typedef int integerData;
    integerData b =20;
    typedef Intdata int_data;
    int_data s;
    s = a + b;
    printf("\n Sum: %d", s);
    getch();
}