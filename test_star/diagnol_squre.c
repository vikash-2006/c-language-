#include <stdio.h>
int main()
{

    int n;
    printf("Enter the number :- ");
    scanf("%d", &n);

    for (int i = n; i >= 1; i--)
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
        for (int j = n - 1; j >= 1; j--)
        {
            if ( j>= i)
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