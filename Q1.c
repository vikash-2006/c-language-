#include <stdio.h>
int main()
{
    int marks, pos;

    printf("\nEnter your marks :- ");
    scanf("%d", &marks);

    printf("\nEnter the position :- ");
    scanf("%d", &pos);

    if (marks >= 90 && pos == 1)
    {
        printf("\nEligible for playstation.");
    }
    else
    {
        printf("\nNot eligible for playstation.");
    }
    printf("\n\n");
    return 0;
}