#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter A: ");
    scanf("%d", &a);
    printf("Enter B: ");
    scanf("%d", &b);
    printf("Enter C: ");
    scanf("%d", &c);

    if (a > b && a > c)
    {
        printf("A is greatest.\n");
    }
    else if (b > a && b > c)
    {
        printf("B is greatest.\n");
    }
    else if (c > a && c > b)
    {
        printf("C is greatest.\n");
    }
    else
    {
        printf("Two or more numbers are equal and greatest.\n");
    }

    return 0;
}
