#include <stdio.h>

int main()
{
    long long n, x, rev = 0;
    int rem;
    long long *p, *q;

    printf("Enter a number: ");
    scanf("%lld", &n);

    x = n;

    p = &n;
    q = &rev;

    while (*p != 0)
    {
        rem = (int)(*p % 10);
        *q = (*q) * 10 + rem;
        *p = *p / 10;
    }

    if (*q == x)
        printf("It is a palindrome");
    else
        printf("It is not a palindrome");

    return 0;
}

