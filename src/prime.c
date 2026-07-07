#include "prime.h"

int isprime(int n)
{
    int i;
    int flag = 1;
    if (n <= 1)
    {
        return 0;
    }
    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            flag = 0;
        }
    }
    return flag;
}

void n_primes()
{
    int n, count = 0, num = 2;
    while (1)
    {
        printf("Enter n Prime numbers to print: ");
        if (scanf("%d", &n) != 1)
        {
            printf("Invalid input! Please enter a number.\n");

            while (getchar() != '\n')
                ;
            continue;
        }
        break;
    }

    while (count < n)
    {
        if (isprime(num))
        {
            printf("%d\n", num);
            count++;
        }
        num++;
    }
}

void range_of_prime()
{
    int m, n, i, j, flag;

    printf("Enter starting number: ");
    scanf("%d", &m);

    printf("Enter ending number: ");
    scanf("%d", &n);

    printf("Prime numbers between %d and %d are:\n", m, n);

    for (i = m; i <= n; i++)
    {
        if (i <= 1)
            continue;

        flag = 1;

        for (j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
            printf("%d ", i);
    }
}
