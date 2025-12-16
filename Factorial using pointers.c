#include <stdio.h>

int main()
{
    int n, i;
    long long fact = 1;
    int *p;
    long long *q;

    printf("Enter the n value: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined for negative integers");
        return 0;
    }

    p = &n;
    q = &fact;

    for (i = 1; i <= *p; i++)
    {
        *q = (*q) * i;
    }

    printf("Factorial = %lld", *q);

    return 0;
}

