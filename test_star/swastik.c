#include <stdio.h>
int main()
{
    int n=5;
    // printf("Enter the number :- ");
    // scanf("%d", &n);

    for (int i = n; i >= 1; i--)
    {

        for (int j = 1; j <= n; j++)
        {
            if (j == 1)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        for (int k = 1; k <= n + 1; k++)
        {
            if (k == 1 || i == n)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }

        printf("\n");
    }
    for (int i = n; i >= 1; i--)
    {
        for (int j = n + 1; j >= 1; j--)
        {
            if (j == 1 || i == n || i == 1)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }

        for (int j = n; j >= 1; j--)
        {
            if (j == 1 || i == n)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}