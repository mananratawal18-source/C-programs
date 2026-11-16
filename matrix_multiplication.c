#include <stdio.h>
int main()
{
    int a[3][3] = {{1, 5, 6}, {2, 2, 5}, {1, 7, 5}};
    int b[3][3] = {{1, 2, 3}, {0, 1, 5}, {1, 0, 2}};
    int new[3][3] = {0};

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            int sum = 0;
            for (int k = 0; k < 3; k++)
            {
                sum = sum + a[i][k] * b[k][j];
            }
            new[i][j] = sum;
        }
    }

    printf("The new matrix is : \n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", new[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}