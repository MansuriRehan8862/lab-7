#include <stdio.h>
void checkPalindrome(int num);

int main() 
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    checkPalindrome(number);

    return 0;
}

void checkPalindrome(int num)
 {
    int original, reversed = 0, remainder;

    original = num;  

    while (num != 0) 
    {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num = num / 10;
    }
    if (original == reversed)
        printf("%d is a Palindrome number.\n", original);
    else
        printf("%d is NOT a Palindrome number.\n", original);
}