#include <stdio.h>

struct Book {
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct Book b[10];
    int n, i, max;
    float sum = 0;

    printf("Enter number of books: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter title, author and price:\n");
        scanf("%s %s %f", b[i].title,
              b[i].author, &b[i].price);
        sum += b[i].price;
    }

    max = 0;

    for(i = 1; i < n; i++) {
        if(b[i].price > b[max].price) {
            max = i;
        }
    }

    printf("\nBook List:\n");
    for(i = 0; i < n; i++) {
        printf("%s %s %.2f\n",
               b[i].title, b[i].author, b[i].price);
    }

    printf("\nCostliest Book:\n");
    printf("%s %s %.2f\n",
           b[max].title, b[max].author, b[max].price);

    printf("Average Price = %.2f\n", sum / n);

    return 0;
}
