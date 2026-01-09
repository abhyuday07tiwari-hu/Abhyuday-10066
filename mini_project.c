#include <stdio.h>
#include <math.h>

int isPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main()
{
    int n, temp, rev = 0, digit, sum = 0, count = 0;
    
    printf("Enter a number: ");
    scanf("%d", &n);

    /* Positive / Negative / Zero */
    if (n > 0)
        printf("\nNumber is Positive");
    else if (n < 0)
        printf("\nNumber is Negative");
    else
        printf("\nNumber is Zero");

    /* Even or Odd */
    if (n != 0)
    {
        if (n % 2 == 0)
            printf("\nNumber is Even");
        else
            printf("\nNumber is Odd");
    }

    /* Prime or Composite */
    if (n > 1)
    {
        if (isPrime(n))
            printf("\nNumber is Prime");
        else
            printf("\nNumber is Composite");
    }
    else
        printf("\nPrime/Composite not applicable");

    /* Palindrome */
    temp = n;
    while (temp > 0)
    {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }
    if (rev == n)
        printf("\nNumber is Palindrome");
    else
        printf("\nNumber is Not Palindrome");

    /* Armstrong Number */
    temp = n;
    while (temp > 0)
    {
        count++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }

    if (sum == n)
        printf("\nNumber is Armstrong");
    else
        printf("\nNumber is Not Armstrong");

    return 0;
}
