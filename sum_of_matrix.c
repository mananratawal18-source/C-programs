#include <stdio.h>
int main()
{
    int a[2][3] = {{1, 2, 3}, {1, 0, 1}};
    int b[2][3] = {{1, 1, 1}, {1, 1, 1}};
    int s[2][3] = {0};
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            s[i][j] = s[i][j] + a[i][j] + b[i][j];
        }
    }
    printf("The sum matrix is : \n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", s[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    return 0;
}