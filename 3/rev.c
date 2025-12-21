#include <stdio.h>
int main()
{
    int a, rev = 0, d;
    printf("Enter a number :- ");
    scanf("%d", &a);

    while (a != 0)
    {
        d = a % 10;         // Get last digit
        a = a / 10;         // Remove last digit
        rev = rev * 10 + d; // Append digit to rev
    }
    printf("The reverse of the number is :- %d", rev);
    return 0;
}
