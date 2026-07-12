#include "natural_number.h"

void sum_natural()
{
    int i,n, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Please enter a positive number.\n");
        return;
    }

    for(i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
}

void range_sum()
{
    int i,m,n, sum = 0;

    printf("Enter start value: ");
    scanf("%d", &m);

    printf("Enter end value: ");
    scanf("%d", &n);

    if(m > n)
    {
        printf("Invalid range!\n");
        return;
    }

    for(i = m; i <= n; i++)
    {
        sum += i;
    }

    printf("Sum of numbers between %d and %d = %d\n", m, n, sum);
}

void single_digit_sum()
{
    int n, rem, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Please enter a positive number.\n");
        return;
    }

    while(n >= 10)
    {
        sum = 0;

        while(n > 0)
        {
            rem = n % 10;
            sum += rem;
            n /= 10;
        }

        n = sum;
    }

    printf("Single digit sum = %d\n", n);
}