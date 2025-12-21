#include <stdio.h>
int main()
{

    char ch;

    printf("Enter the character :- ");
    scanf("%c", &ch);

    if (ch == 's')
    {

        int c, d, e, f, diff;

        printf("\nEnter the first number :- ");
        scanf("%d", &c);

        printf("\nEnter the second number :- ");
        scanf("%d", &d);

        printf("\nEnter the second number :- ");
        scanf("%d", &e);

        printf("\nEnter the second number :- ");
        scanf("%d", &f);

        diff = (c - d) - (e - f);

        printf("The difference of given number is : - %d", diff);
    }
    else
    {
        printf("Input is not MATCHED....");
    }
}