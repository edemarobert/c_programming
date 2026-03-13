#include <stdio.h>
#include <conio.h>
#include <ctype.h>

void main () {
    char character;
    printf("\n Enter any character either in lowercase or uppercase: ", character);
    character = getchar();
    if (isupper(character))
    {
        putchar(tolower(character));
    } else
    {
        putchar(toupper(character));
    }
    
    getchar();
}