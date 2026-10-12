#include <stdio.h>
int main() {
    int n, key, i;
    printf("Enter n: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter sorted array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter key: ");
    scanf("%d", &key);
    int low = 0, high = n - 1, mid;
    int found = 0;
    while(low <= high) {
        mid = (low + high) / 2;
        if(a[mid] == key) {
            printf("Key found at index %d", mid);
            found = 1;
            break;
        }
        else if(a[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    if(found == 0) {
        printf("Key not found");
    }
    return 0;
}
