#include <stdio.h>
int main() {
    int array_1[3][3], array_2[3][3], array_3[3][3];
    int i, j, m, n;
    printf("\n");
    printf("\n Enter rows and columns of matrices: ", m, n);
    scanf("%d %d \n", &m, &n);
    if (m > 3 || n > 3 || n <= 0 || m <= 0)
    {
        printf("\n Invalid number of rows and columns");
    }
    // defining array_1
    printf("\nEnter values for array_1:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("\n array_1[%d][%d]: ", i, j);
            scanf("\n %d", &array_1[i][j]);
            
        }  
    }
    // defining array_2
    printf("\nEnter values for array_2:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("\n array_2[%d][%d]", i, j );
            scanf("\n %d", &array_2[i][j]);
            
        }   
    }
    // adding and returning array_3
    printf("\n Addition of the two matrices:");
    for (int i = 0; i < m; i++)
    {
       for (int j = 0; j < n; j++)
       {
        array_3[i][j] = array_1[i][j] + array_2[i][j];
        printf("\n array_3[%d][%d] = %d", i, j, array_3[i][j]);
       }   
    }
    return 0;
}