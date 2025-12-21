#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character :- ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z')
    {
        printf("This character is uppercase :- %c", ch);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("This character is lowercase :- %c", ch);
    }
    else
    {
        printf("Invalid input...");
    }

    return 0;
}

