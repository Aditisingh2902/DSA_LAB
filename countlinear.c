#include <stdio.h>

int linearSearch(int a[], int n, int key)
{
    int i, count = 0;

    for(i = 0; i < n; i++)
    {
        count++;

        if(a[i] == key)
        {
            break;
        }
    }

    return count;
}

int binarySearch(int a[], int n, int key)
{
    int low = 0, high = n - 1;
    int mid, count = 0;

    while(low <= high)
    {
        mid = low + (high - low) / 2;
        count++;

        if(a[mid] == key)
        {
            break;
        }
        else if(a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return count;
}

int main()
{
    int a[100], n, key, i;
    int l, b;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter key: ");
    scanf("%d", &key);

    l = linearSearch(a, n, key);
    b = binarySearch(a, n, key);

    printf("Linear = %d\n", l);
    printf("Binary = %d\n", b);

    return 0;
}
