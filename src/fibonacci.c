#include "fibonacci.h"
void fibonacci_range()
{
    int m, n;
    int a = 0, b = 1, c;

    printf("Enter the starting range (m): ");
    scanf("%d", &m);

    printf("Enter the ending range (n): ");
    scanf("%d", &n);

    printf("Fibonacci numbers between %d and %d are: ", m, n);

    while (a <= n)
    {
        if (a >= m)
        {
            printf("%d ", a);
        }

        c = a + b;
        a = b;
        b = c;
    }

    printf("\n");
}