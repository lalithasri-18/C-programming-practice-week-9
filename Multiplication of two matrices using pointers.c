#include <stdio.h>

int main()
{
    int a[30][30], b[30][30], c[30][30];
    int i, j, k, r1, c1, r2, c2, sum;
    int *p, *q, *r;

    printf("Enter the number of rows and columns of matrix A respectively:\n");
    scanf("%d%d", &r1, &c1);

    printf("Enter the number of rows and columns of matrix B respectively:\n");
    scanf("%d%d", &r2, &c2);

    if (c1 != r2)
    {
        printf("Matrix multiplication is not possible.\n");
        return 0;
    }

    p = &a[0][0];
    q = &b[0][0];
    r = &c[0][0];

    printf("Enter the elements of matrix A:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", (p + i * c1 + j));

    printf("Enter the elements of matrix B:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", (q + i * c2 + j));

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            sum = 0;
            for (k = 0; k < c1; k++)
            {
                sum += (*(p + i * c1 + k)) * (*(q + k * c2 + j));
            }
            *(r + i * c2 + j) = sum;
        }
    }

    printf("The product of the two matrices =\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
            printf("%d ", *(r + i * c2 + j));
        printf("\n");
    }

    return 0;
}

