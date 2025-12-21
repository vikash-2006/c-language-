#include <stdio.h>
int main()
{
    int num, digit, copy, sum = 0;

    printf("Enter the number :- ");
    scanf("%d", &num);
    copy = num;
    while (num > 0)
    {
        digit = num % 10;
        sum = sum + (digit * digit * digit);
        num = num / 10;
    }
    if (copy == sum)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
}