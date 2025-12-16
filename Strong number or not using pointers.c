#include <stdio.h>

int main()
{
    int n, x, i, rem, fact;
    int sum = 0;
    int *p, *q;

    printf("Enter a number: ");
    scanf("%d", &n);

    x = n;

    p = &n;
    q = &sum;

    while (*p != 0)
    {
        rem = *p % 10;

        fact = 1;
        for (i = 1; i <= rem; i++)
            fact = fact * i;

        *q = *q + fact;
        *p = *p / 10;
    }

    if (*q == x)
        printf("It is a strong number");
    else
        printf("It is not a strong number");

    return 0;
}

