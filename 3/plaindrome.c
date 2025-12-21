#include <stdio.h>
int main()
{
    int a, rev = 0, d, copy;
    printf("Enter a number :- ");
    scanf("%d", &a);
    copy = a; // Store original number
    while (a != 0)
    {
        d = a % 10;
        a = a / 10;
        rev = rev * 10 + d;
    }
    if (copy == rev) // compaison
    {
        printf("The number is a palindrome :- %d", rev);
    }
    else
    {
        printf("The number is not a palindrome :- %d", rev);
    }
    return 0;
}