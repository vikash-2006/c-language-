#include <stdio.h>
int main()
{
    int num, sum, copy;

    printf("Enter the two digit number: ");
    scanf("%d", &num);
    copy = num;

    int first = num / 10;  // First digit
    int second = num % 10; // Second digit

    sum = (first + second) + (first * second);

    if (sum == copy)
        printf("The number %d is a special two digit number\n", copy);
    else
        printf("The number %d is not a special two digit number\n", copy);

    return 0;
}
