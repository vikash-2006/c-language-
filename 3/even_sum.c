#include <stdio.h>
int main()
{
    int num, sum = 0, d;

    printf("Enter the digits :- ");
    scanf("%d", &num);

    if (num == 0)
    {
        printf("The sum is :- %i", sum);
    }
    else
    {
        for (int i = 1; i <= num; i++)
        {
            d = num % 10;
            if (d % 2 == 0)
            {
                sum += d;
            }
            num = num / 10;
        }
    }
    printf("The sum of even number is :- %d", sum);
    return 0;
}