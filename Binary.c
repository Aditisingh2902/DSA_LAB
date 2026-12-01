#include <stdio.h>

int floorKey(int a[], int n, int key)
{
    int low = 0, high = n - 1;
    int result = -1, mid;

    while(low <= high)
    {
        mid = low + (high - low) / 2;

        if(a[mid] == key)
        {
            return a[mid];
        }
        else if(a[mid] < key)
        {
            result = a[mid];
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return result;
}

int main()
{
    int a[100], n, key, i, result;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter key: ");
    scanf("%d", &key);

    result = floorKey(a, n, key);

    if(result == -1)
        printf("None\n");
    else
        printf("Floor = %d\n", result);

    return 0;
}
