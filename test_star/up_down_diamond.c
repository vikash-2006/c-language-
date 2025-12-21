#include <stdio.h>
int main()
{

    int n=5;
    // printf("Enter the number :- ");
    // scanf("%d", &n);

    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= 1; j--)
        {
            if (i==n || i==j)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        for (int j = 2; j <= n; j++)
        {
            if (i==n || i==j)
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

    for (int i = 2; i <= n; i++)
    {
        for (int j = n; j >= 1; j--)
        {
            if (i==n || i==j)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }

        for (int j = 2; j <= n; j++)
        {
            if ( i==n || i==j)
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