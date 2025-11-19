#include <stdio.h>

void exchange(int a, int b);

int main() 
{
    int x, y;

    printf("Enter value of x: ");
    scanf("%d", &x);
    printf("Enter value of y: ");
    scanf("%d", &y);

    printf("\nBefore exchange: x = %d, y = %d\n", x, y);

    exchange(x, y); // call by value

    return 0;
}

void exchange(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("After exchange:  x = %d, y = %d\n", a, b);
}