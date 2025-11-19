#include <stdio.h>

void checkVowel(char ch)
{
    switch (ch)
    {
        case 'a':
            printf("%c is a vowel.\n", ch);
            break;
        case 'e':
            printf("%c is a vowel.\n", ch);
            break;
        case 'i':
            printf("%c is a vowel.\n", ch);
            break;
        case 'o':
            printf("%c is a vowel.\n", ch);
            break;
        case 'u':
            printf("%c is a vowel.\n", ch);
            break;
        case 'A':
            printf("%c is a vowel.\n", ch);
            break;
        case 'E':
            printf("%c is a vowel.\n", ch);
            break;
        case 'I':
            printf("%c is a vowel.\n", ch);
            break;
        case 'O':
            printf("%c is a vowel.\n", ch);
            break;
        case 'U':
            printf("%c is a vowel.\n", ch);
            break;
        default:
            printf("%c is not a vowel.\n", ch);
    }
}

int main()
{
    char c;

    printf("Enter a character: ");
    scanf("%c", &c);

    checkVowel(c);

    return 0;
}
