#include "odd_or_even.h"

// Function to check odd or even
void oddEven()
{
    int n;
    printf("ENter Number: ");
    scanf("%d",&n);

    if (n % 2 == 0)
        printf("%d is Even\n", n);
    else
        printf("%d is Odd\n", n);
}
void printOdd()
{
    
    int i,m,n;
    printf("enter a start number :");
    scanf("%d",&m);
    printf("enter a end number :");
    scanf("%d",&n);

    printf("Odd numbers between %d and %d are:", m, n);
    for(i = m; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            printf("%d ", i);
        }
    }
}
void printEven()
{
    int i,m,n;
    printf("enter Start & End values :");
    scanf("%d %d",&m,&n);
    

    printf("Even numbers between %d and %d are:", m, n);

    for (i = m; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d ", i);
        }
    }
}