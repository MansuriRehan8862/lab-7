#include <stdio.h>
void fibonacci(int n)
{
    int first = 0, second = 1, next, i;

    printf("First %d Fibonacci numbers:\n", n);

    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n\n");
}

int main()
{
    
    fibonacci(5);
    fibonacci(10);
    fibonacci(15);

    return 0;
}