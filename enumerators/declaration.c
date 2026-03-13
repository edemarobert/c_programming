#include <stdio.h>
#include <conio.h>

enum ABC {x, y, z};
enum week {sun, mon, tue, wed, thur, fri, sat};

void week_function ();
void week_array_display ();

void main () {
    int a;
    a = x + y + z;
    printf("\n Sum: %d", a);
    week_function();
    week_array_display();
    getch();
}

void week_function () {
    enum week today;
    today = tue;
    printf("\n Tomorrow: %d", today + 1);
}

void week_array_display () {
    for (int i = sun; i <= sat ; i++)
    {
        printf("\n %d", i);
    }
    
}