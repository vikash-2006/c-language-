#include <stdio.h>
int main()
{

    int a, sum, b;

    sum = 0;
    printf("\nEnter a number :- ");
    scanf("%d", &a);

    for (int i = 1; a > 0; i++)
    {
        b = a % 10;
        a = a / 10;
        sum = sum + b;
    }
    printf("\nThe sum of digits is :- %d", sum);

    return 0;   
}