#include <stdio.h>
int main()
{
    int a, count = 0;
    printf("Enter the number :- ");
    scanf("%d", &a);
    for (int i = 2; i <= a / 2; i++)
    {
        if (a % i == 0)
        {
            count++;
            break;
        }
    }
    if (count == 0)
    {
        printf("The number %d is prime", a);
    }
    else
    {
        printf("The number %d is not prime", a);
    }
    return 0;
}
