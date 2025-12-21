#include <stdio.h>
int main()
{

    char ch;

    printf("\nEnter the character :- ");
    scanf("%c", &ch);

    if (ch == 'a')
    {

        int c, d, sum;

        printf("\nEnter the first number :- ");
        scanf("%d", &c);

        printf("\nEnter the second number :- ");
        scanf("%d", &d);

        sum = c + d;

        printf("\nThe addtion of given number is : - %d", sum);
    }
    else
    {
        printf("\nInput is not MATCHED....");
    }
}