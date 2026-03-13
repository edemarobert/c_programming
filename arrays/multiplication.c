#include <stdio.h>
#include <conio.h>

void main() {
    int array_1[3][3], array_2[3][3], array_3[3][3];
    int i, j, m, n, k, r, s;

    printf("\n Enter the rows and columns for array_1: ", m, n);
    scanf("%d %d", &m, &n);
    printf("\n Enter the rows and columns for array_2: ", r, s);
    scanf("%d %d", &r, &s);
    if (r > 3 || s > 3 || r <= 0 || s <= 0)
    {
        printf("\n Invalid number of rows and columns for array_2:" );
    }
    
    if (m > 3 || n > 3 || n <= 0 || m <= 0)
    {
        printf("\n Invalid number of rows and columns for array_1");
    }

    // defining arry_1
    printf("\n Enter elements of array_1");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("\n array_1[%d][%d]: ", i, j);
            scanf("%d", &array_1[i][j]);
        }
    }
    // defining array_2
    printf("\n Enter elements of array_2");
    for (int i = 0; i < r; i++)
    {
       for (int j = 0; j < s; j++)
       {
        printf("\n array_2[%d][%d]: ", i, j);
        scanf("%d", &array_2[i][j]);
       }
       
    }
    // Using matrix multiplication to define array_3
    for (int i = 0; i < m ; i++)
    {
       for (int j = 0; j < n; j++)
       array_3[i][j] = 0;
       {
        for (int k = 0; k < m; k++)
        {
            array_3[i][j] = array_3[i][j] + array_1[i][k] * array_2[k][j];
        }

       }
       
    }
    // multiplication result
    printf("\n result: ");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < s; j++)
        {
            printf("array_3[%d][%d] = %d", i, j, array_3[i][j]); 
        }
        
    }
    
 getch();   
}