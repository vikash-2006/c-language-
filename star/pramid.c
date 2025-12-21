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
            if (j > i)
            {
                printf("  "); // spaces before stars
            }
            else
            {
                printf("* "); // stars
            }
        }

        for (int j = 2; j <= i; j++)
        {
            printf("* "); // right side stars
        }

        printf("\n");
    }

    return 0;
}
