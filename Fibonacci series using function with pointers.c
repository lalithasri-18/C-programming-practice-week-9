#include <stdio.h>

void fibonacci(int *n)
{
    int f = 0, s = 1, t, i;
    int *p = &f, *q = &s;

    if (*n >= 1)
        printf("%d ", *p);

    if (*n >= 2)
        printf("%d ", *q);

    for (i = 3; i <= *n; i++)
    {
        t = *p + *q;
        printf("%d ", t);
        *p = *q;
        *q = t;
    }
}

int main()
{
    int n;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    fibonacci(&n);

    return 0;
}

