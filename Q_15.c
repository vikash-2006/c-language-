#include <stdio.h>
int main()
{

    char ch;

    printf("\nEnter the character :- ");
    scanf("%c", &ch);

    if (ch == 's')
    {
        int a, b;

        printf("\nEnter the a :- ");
        scanf("%d", &a);

        printf("\nEnter the b :- ");
        scanf("%d", &b);

        if (a != b)
        {
            printf("\nBefore  swaping the value of a = %d and b = %d\n", a, b);
            a = a + b;
            b = a - b;
            a = a - b;
            printf("\nAfter swaping the value of a = %d and b = %d\n", a, b);
        }
    }
    else
    {
        printf("\nInvalid input.....\n");
    }
}