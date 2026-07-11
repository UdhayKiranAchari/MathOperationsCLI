#include <stdio.h>

// Function to check odd or even
void oddEven(int n)
{
    if (n % 2 == 0)
        printf("%d is Even\n", n);
    else
        printf("%d is Odd\n", n);
}
void printOdd(int m, int n)
{
    int i;

    printf("Odd numbers between %d and %d are:\n", m, n);

    for(i = m; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            printf("%d ", i);
        }
    }
}
void printEven(int m, int n)
{
    int i;

    printf("Even numbers between %d and %d are:\n", m, n);

    for (i = m; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d ", i);
        }
    }
}