
#include <stdio.h>

int temp[100];

void merge(int a[], int low, int mid, int high) {
    int i = low;
    int j = mid + 1;
    int k = low;

    while (i <= mid && j <= high) {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= mid)
        temp[k++] = a[i++];

    while (j <= high)
        temp[k++] = a[j++];

    for (i = low; i <= high; i++)
        a[i] = temp[i];
}

void mergeSort(int a[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;

        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}

int main() {
    int a[100], n, i;
    int count, found = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    mergeSort(a, 0, n - 1);

    printf("Sorted Array: ");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    i = 0;

    while (i < n) {
        count = 1;

        while (i + count < n &&
               a[i] == a[i + count]) {
            count++;
        }

        if (count > n / 2) {
            printf("\nMajority = %d", a[i]);
            found = 1;
            break;
        }

        i = i + count;
    }

    if (found == 0)
        printf("\nNo majority");

    return 0;
}

