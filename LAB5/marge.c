
#include <stdio.h>

int main() {
    int a[] = {1, 3, 5, 7};
    int b[] = {2, 4, 6, 8};
    int c[8];

    int i = 0, j = 0, k = 0;
    int n = 4, m = 4;

    while (i < n && j < m) {
        if (a[i] < b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }

    while (i < n)
        c[k++] = a[i++];

    while (j < m)
        c[k++] = b[j++];

    printf("Merged Array: ");

    for (i = 0; i < k; i++)
        printf("%d ", c[i]);

    return 0;
}

