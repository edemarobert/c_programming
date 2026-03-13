#include <stdio.h>
#include <conio.h>

void addition (int a, int b);
void subtraction (int a, int b);
void division (int a, int b);
void multiplication (int a, int b);


void main () {
    int m, n;
    printf("\n Enter values of m and n: ");
    scanf("%d %d", &m, &n);
    addition(m, n);
    subtraction(m, n);
    division(m, n);
    multiplication(m, n);
    getch();
}

void addition (int a, int b) {
    int c;
    c = a + b;
    printf("\n addition: ", c);
    return 0;    
}

void subtraction (int a, int b) {
    int c;
    c = a - b;
    printf("\n subtraction: ", c);
    return 0;    
}

void division (int a, int b) {
    int c;
    c = a * b;
    printf("\n division: ", c);
    return 0;   
}

void multiplication (int a, int b) {
    int c;
    c = a / b;
    printf("\n multiplication: ", c);
    return 0;
}