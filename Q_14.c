#include <stdio.h>
int main()
{

    char ch;

    printf("\nEnter the character :- ");
    scanf("%c", &ch);

    if (ch == 'd')
    {

        int c, d, divide;

        printf("\nEnter the first number :- ");
        scanf("%d", &c);

        printf("\nEnter the second number :- ");
        scanf("%d", &d);

        divide = c / d;

        printf("\nThe dividation of given number is : - %d", divide);
    }
    else
    {
        printf("\nInput is not MATCHED....");
    }
}