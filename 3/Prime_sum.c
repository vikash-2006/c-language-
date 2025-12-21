#include <stdio.h>
int main()
{
    int a, d, sum = 0;
    printf("\nEnter the number :- ");
    scanf("%d", &a);
    while (a != 0)
    {
        d = a % 10; // Extracts the last digit
        if (d == 2 || d == 3 || d == 5 || d == 7) // Checks if digit is prime
        {
            sum = sum + d; // Adds prime digit to sum
        }
        a = a / 10; // Removes last digit
    }
    printf("\nThe sum of prime digits is %d\n\n", sum);
    return 0;
}
