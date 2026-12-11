
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp, *newNode;
    struct Node *slow, *fast;
    int n, i, count;

    printf("Enter number of nodes: ");
    scanf("%d", &count);

    for (i = 0; i < count; i++) {
        newNode = malloc(sizeof(struct Node));
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    printf("Enter n: ");
    scanf("%d", &n);

    fast = head;

    for (i = 0; i < n; i++) {
        if (fast == NULL) {
            printf("Invalid n\n");
            return 0;
        }
        fast = fast->next;
    }

    slow = head;

    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    if (n <= 0)
        printf("Invalid n\n");
    else
        printf("%d th node from end = %d\n", n, slow->data);

    return 0;
}

