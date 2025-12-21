#include <stdio.h>
int main()
{
    char str;

    printf("Enter a character :- ");
    scanf("%c", &str);
    if (str >= 'a' && str <= 'z' || str >= 'A' && str <= 'Z')
    {
        printf("%c is an alphabet.\n", str);
    }
    else
    {
        printf("%c is not an alphabet.\n", str);
    }
    return 0;
}