#include<stdio.h>
#include "factorial.h"
void factorial(int n)
{
    int i;
    long long fact=1;
    for(i=1;i<=n;i++)
    {
        fact=fact * i;
    }
    printf("factorial of %d =%lld",n,fact);
}