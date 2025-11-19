#include <stdio.h>

void isPrime(int num)
{
    int i, flag = 0;

    if (num <= 1)
    {
        printf("%d is not a prime number.\n", num);
        return;
    }

    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("%d is a prime number.\n", num);
    else
        printf("%d is not a prime number.\n", num);
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    isPrime(number);

    return 0;
}
