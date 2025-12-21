#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character : - ");
    scanf("%c", &ch);
    if (ch == 'b')
    {
        printf("Ball");
    }
    else
    {
        printf("Input is not matched.");
    }
}