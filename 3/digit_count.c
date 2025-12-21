#include <stdio.h>
int main()
{
    int num, count = 0, d;

    printf("Enter the digits :- ");
    scanf("%d", &num);

    if (num == 0)
    {
        count = 1;
        printf("You are entered %d digits.", count);
    }
    else
    {
        while (num != 0)
        {
            // d = num % 10;
            count++;
            num = num / 10;
        }
        printf("You are entered %d digits.", count);
    }
}