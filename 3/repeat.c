#include <stdio.h>
int main()
{

    int a, b, d, count = 0;
    printf("Enter the numbers :- ");
    scanf("%d", &a);
    printf("Enter the numbers :- ");
    scanf("%d", &b);
    while (a != 0)
    {
        d = a % 10; // get last digit
        a = a / 10; // remove last digit
        if (d == b)
        {
            count++;
        }
    }
    printf("The count of %d in the number is :- %d", b, count);
    return 0;
}