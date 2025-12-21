#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character :- ");
    scanf("%c", &ch);
    if (ch == 'a'){
        printf("%c is vowel.\n",ch);
    } else if (ch == 'e'){
        printf("%c is vowel.\n",ch);
    } else if (ch == 'i'){
        printf("%c is vowel.\n",ch);
    } else if (ch == 'o'){
        printf("%c is vowel.\n",ch);
    } else if (ch == 'u'){
        printf("%c is vowel.\n",ch);
    } else {
        printf("%c is Consonant\n",ch);
    }

    return 0;
}
