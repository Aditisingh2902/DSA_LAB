#include <stdio.h>

int intcount(int a[], int n)
{
    int count = 0;
    int i;

    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int a[100], n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Even elements count = %d", intcount(a, n));

    return 0;
}
