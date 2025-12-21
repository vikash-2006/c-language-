#include <stdio.h>
int main()
{

    char ch;
    int age;

    printf("\nEnter the character :- ");
    scanf("%c", &ch);

    if (ch == 'm')
    {
        printf("\nEnter the age :- ");
        scanf("%d", &age);
        if (age >= 21)
        {
            printf("\nHe can marry.......");
        }
        else
        {
            printf("\nPadhai likhai karo ias/yas banno....");
        }
    }

    else if (ch == 'f')
    {
        printf("\nEnter the age :- ");
        scanf("%d", &age);
        if (age >= 18)
        {
            printf("\nShe can marry......");
        }
        else
        {
            printf("\nChoti bacchi ho kya........");
        }
    }
    else
    {
        printf("\nInvalid gender.......");
    }

    printf("\n\n");

    return 0;
}