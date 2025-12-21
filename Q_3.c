#include <stdio.h>
int main()
{
    int A;
    printf("Enter A : - ");
    scanf("%d", &A);

    if (A % 2 == 0)
    {
        printf("%d is even number. ",A);
    }
    else
    {
        printf("%d is odd number.",A);
    }
}