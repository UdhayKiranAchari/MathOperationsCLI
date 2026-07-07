#include "armstrong.h"

int is_armstrong(int num)
{
    int original = num;
    int temp = num;
    int digits = 0;
    int sum = 0;
    int rem;

    if (num == 0)
        return 1;

    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }

    temp = num;

    while (temp != 0)
    {
        rem = temp % 10;
        sum += power(rem, digits);
        temp /= 10;
    }

    return sum == original;
}


void armstrong_in_range() {
    int m, n, i;

    printf("Enter m and n: ");
    scanf("%d%d", &m, &n);

    for (i = m; i <= n; i++) {
        // Check Armstrong
        if (is_armstrong(i))
            printf("%d is an Armstrong number.\n", i);
        else
            printf("%d is not an Armstrong number.\n", i);

    }
}