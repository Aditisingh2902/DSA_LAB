
#include <stdio.h>

int comparisons = 0;

void quickSort(int a[], int low, int high) {
    int i, j, mid, pivot, temp;

    if (low >= high)
        return;

    mid = (low + high) / 2;

    // Median of three
    if (a[low] > a[mid]) {
        temp = a[low];
        a[low] = a[mid];
        a[mid] = temp;
    }

    if (a[mid] > a[high]) {
        temp = a[mid];
        a[mid] = a[high];
        a[high] = temp;
    }

    if (a[low] > a[mid]) {
        temp = a[low];
        a[low] = a[mid];
        a[mid] = temp;
    }

    pivot = a[mid];

    // Move pivot to end
    temp = a[mid];
    a[mid] = a[high];
    a[high] = temp;

    i = low - 1;

    for (j = low; j < high; j++) {
        comparisons++;

        if (a[j] <= pivot) {
            i++;
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    quickSort(a, low, i);
    quickSort(a, i + 2, high);
}

int main() {
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    quickSort(a, 0, n - 1);

    printf("Sorted Array: ");

    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nComparisons: %d", comparisons);

    return 0;
}

