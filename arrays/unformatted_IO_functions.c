#include <stdio.h>
#include <conio.h>
#include <ctype.h>

void main () {
    char character;
    printf("\n Enter any character: ",character );
    scanf("%c", &character);
    // checking character type
    if (isalpha(character) > 0)
    {
        printf("Character is alphabet!");
    } else if (isdigit(character) > 0)
    {
        printf("Character is digit!");
    } else {
        printf("Character is alphanumeric");
    }
    
    
}