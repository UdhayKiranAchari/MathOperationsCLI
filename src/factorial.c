#include "factorial.h"
void factorial()
{
    int i,n;
    long long fact=1;
    printf("Enter your value: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        fact = fact * i;
    }
        printf("factorial of %d =%lld",n,fact);
}