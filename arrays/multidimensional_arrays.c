#include <stdio.h>
#include <conio.h>

void main () {
    int array_1[3][3][3];
    int i, j, k, a, b, c;

    printf("\n Enter array rows and columns: ", a, b, c);
    scanf("%d %d %d", &a, &b, &c );

    if (a > 3 || b > 3 || c > 3 || a <= 0 || b <= 0 || c <= 0)
    {
       printf("\n Invalid number of rows and columns");
    }
    
    // inputting the array data
    printf("\n Enter array elements");
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            for (int k = 0; k < c; k++)
            {
               printf("\n array[%d][%d][%d]: ", i, j, k);
               scanf("%d", &array_1[i][j][k]);

            }
            
        }
        
    }
    // display the array
    for (int i = 0; i < a; i++)
    {
       for (int j = 0; j < b; j++)
       {
        for (int k = 0; k < c; k++)
        {
           printf("%d", array_1[i][j][k]);
        }
        
       }
       
    }
    
    getch();
}