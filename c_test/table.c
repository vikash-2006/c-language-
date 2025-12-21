#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number :- ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Invalid input");
    }
    else
    {
        for (int i = 1; i <= 10; i++)
        {
            printf("%d * %d = %d", n, i, i * n);
            printf("\n");
        }
    }

    return 0;
}