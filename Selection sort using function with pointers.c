#include <stdio.h>

void selectionSort(int *a, int n)
{
    int i, j, min, temp;

    for (i = 0; i < n - 1; i++)
    {
        min = i;
        for (j = i + 1; j < n; j++)
        {
            if (*(a + j) < *(a + min))
                min = j;
        }

        if (min != i)
        {
            temp = *(a + i);
            *(a + i) = *(a + min);
            *(a + min) = temp;
        }
    }
}

int main()
{
    int a[100], n, i;

    printf("Enter no.of elements : ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    selectionSort(a, n);

    printf("The sorted elements are: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

