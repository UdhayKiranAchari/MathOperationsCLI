// main.c
#include <stdio.h>
#include "prime.h"
#include "palindrome.h"
#include "armstrong.h"
#include "factorial.h"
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
                 factorial();
                 break;

            case 0:
                printf("Exiting...\n");
                break;
        }

    } while (choice != 0);

    return 0;
}