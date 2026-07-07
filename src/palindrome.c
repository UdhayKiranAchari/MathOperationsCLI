#include "palindrome.h"

int ispalindrome(int n)
{
    int rev = 0, rem, original;

    original = n;

    while (n > 0)
    {
        rem = n % 10;
        // printf("%d\n", rem);
        rev = rev * 10 + rem;
        // printf("%d\n", rev);
        n = n / 10;
        // printf("%d\n", n);
    }

    if (original == rev)
        return 1; // Palindrome
    else
        return 0; // Not palindrome
}
void palindrome()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (ispalindrome(num))
        printf("%d is a palindrome number.\n", num);
    else
        printf("%d is not a palindrome number.\n", num);
}