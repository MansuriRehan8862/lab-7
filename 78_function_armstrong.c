#include <stdio.h>
#include <math.h>

void isArmstrong(int num)
{
    int originalNum, remainder, n = 0;
    float result = 0.0;

    originalNum = num;

    while (originalNum != 0)
    {
        originalNum = originalNum/10;
        ++n;
    }

    originalNum = num;

    while (originalNum != 0)
    {
        remainder = originalNum % 10;
        result += pow(remainder, n);
        originalNum = originalNum/10;
    }

    if ((int)result == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    isArmstrong(number);

    return 0;
}
