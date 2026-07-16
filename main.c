// main.c
#include <stdio.h>
#include "prime.h"
#include "palindrome.h"
#include "armstrong.h"
#include "factorial.h"
#include "odd_or_even.h"
#include "factors.h"
#include "natural_number.h"
#include "fibonacci.h"
int main()
{
    int choice, n;

    do
    {
        printf("\n===== NUMBER PROGRAMS MENU =====\n");
        printf("1. Check Prime Number\n");
        printf("2. Print First N Prime Numbers\n");
        printf("3. Print Prime Numbers in a Range\n");
        printf("4. Check Palindrome Number\n");
        printf("5. check Armstrong Numbers\n");
        printf("6. Print Armstrong Numbers in a Range\n");
        printf("7. print factorial number in given number\n");
        printf("8. check odd or even numbers\n");
        printf("9. print odd numbers in given number\n");
        printf("10: print even numbers in given number\n");
        printf("11. print the factors of a given number\n");
        printf("12. print the sum of n natural numbers\n");
        printf("13. print the natural numbers in range m and n\n");
        printf("14. print the single digit sum in given natural numbers\n");
        printf("15. print the range of fibonacci numbers\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Please enter a number.\n");

            while (getchar() != '\n');
            continue;
        }

        switch (choice)
        {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);

                if (isprime(n))
                    printf("%d is a Prime Number.\n", n);
                else
                    printf("%d is Not a Prime Number.\n", n);
                break;

            case 2:
                n_primes();
                break;

            case 3:
                range_of_prime();
                break;

            case 4:
                palindrome();
                break;
            case 5:
                printf("Enter a number: ");
                scanf("%d", &n);

                if (is_armstrong(n))
                    printf("%d is a armstrong Number.\n", n);
                else
                    printf("%d is Not a armstrong Number.\n", n);
                break;

            case 6:
                armstrong_in_range();
                break;

            case 7:
                 factorial(n);
                 break;
               
            case 8:
                oddEven();
                break;    
            case 9:
                 printOdd();
                 break;
            case 10:
                 printEven();
                 break;   
            case 11:
                factors();
                break;         
            case 12:
                sum_natural();
                break;
            case 13:
                 range_sum();
                 break;
            case 14:
                 single_digit_sum();
                 break;  
             case 15:
                 fibonacci_range();
                 break;               
            case 0:
                printf("Exiting...\n");
                break;
        }

    } while (choice != 0);

    return 0;
}