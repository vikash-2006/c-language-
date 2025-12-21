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
                printf("%d ", j);
            }
            else
            {
                printf("  ");
            }
        }

        for (int j = 2; j <= n; j++)
        {
            if (j <= i)
            {
                printf("%d ", j);
            }
        }

        printf("\n");
    }
    return 0;
}
