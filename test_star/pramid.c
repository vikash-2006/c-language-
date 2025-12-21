#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number :- ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)

    {
        for (int j = n; j >= 1; j--)
        {
            if (j <= i)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        for (int k = 2; k <= i; k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    // for (int i = 1; i <= n; i++)

    // {
    //     for (int j = 1; j <= n; j--)
    //     {
    //         if (j <= i)
    //         {
    //             printf("* ");
    //         }
    //         else
    //         {
    //             printf("  ");
    //         }
    //     }
    //     printf("\n");
    // }
    return 0;
}