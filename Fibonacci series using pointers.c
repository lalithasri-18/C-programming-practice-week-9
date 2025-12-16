#include <stdio.h>

int main()
{
    int n, i, f = 0, s = 1, t;
    int *p, *q;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    p = &f;
    q = &s;

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++)
    {
        printf("%d ", *p);
        t = *p + *q;
        *p = *q;
        *q = t;
    }

    return 0;
}

