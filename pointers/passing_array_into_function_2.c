#include <stdio.h>
#include <conio.h>

int myFunction (int *var_1, int var_2);

int main () {
    int var_array[] = {11,22,33,44,55,66,77};
    myFunction(&var_array, 7);
    return 0;
}

int myFunction (int *var_1, int var_2) {
    for (int i = 0; i < var_2; i++)
    {
        printf("var_2[%d]: %d", i, *var_1);
        var_1 ++;
    }   
}

   