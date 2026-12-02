#include <stdio.h>

int main()
{
    printf("Please enter your 1st number : ");
    int a;
    scanf("%d", &a);
    printf("Please enter your 2nd number : ");
    int b;
    scanf("%d", &b);
    printf("Before swap a = %d and b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swap a = %d and b = %d\n", a, b);
    return 0;
}