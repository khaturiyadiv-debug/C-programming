#include <stdio.h>

int main()
{
    char ch;
    char vowel[5] = {'a', 'e', 'i', 'o', 'u'};
    int i;
    int c;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    for(i = 0; i < 5; i++)
    {
        if(ch == vowel[i])
        {
            c= 1;
            break;
        }
    }

    if(c== 1)
    {
        printf("Vowel");
    }
    else
    {
        printf("Consonant");
    }

    return 0;
}