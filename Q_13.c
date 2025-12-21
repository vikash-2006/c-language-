#include <stdio.h>
int main()
{

    char ch;

    printf("\nEnter the character :- ");
    scanf("%c", &ch);

    if (ch == 'm')
    {

        int c, d, product;

        printf("\nEnter the first number :- ");
        scanf("%d", &c);

        printf("\nEnter the second number :- ");
        scanf("%d", &d);

        product = c * d;

        printf("\nThe multiplication of given number is : - %d", product);
    }
    else
    {
        printf("\nInput is not MATCHED....");
    }
}