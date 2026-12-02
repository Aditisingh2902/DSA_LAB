
#include <stdio.h>

int count = 0;

void powerSet(int a[], int n, int index,
              int subset[], int size) {

    int i;

    if (index == n) {
        printf("{ ");

        for (i = 0; i < size; i++) {
            printf("%d ", subset[i]);
        }

        printf("}\n");
        count++;

        return;
    }

    // Include element
    subset[size] = a[index];

    powerSet(a, n, index + 1,
             subset, size + 1);

    // Exclude element
    powerSet(a, n, index + 1,
             subset, size);
}

int main() {
    int a[100], subset[100];
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    powerSet(a, n, 0, subset, 0);

    printf("Total subsets = %d", count);

    return 0;
}

