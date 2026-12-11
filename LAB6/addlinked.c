
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void append(struct Node **head, int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *temp;

    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    temp = *head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

struct Node* addNumbers(struct Node *a, struct Node *b) {
    struct Node *result = NULL;
    int carry = 0, sum;

    while (a != NULL || b != NULL || carry != 0) {
        sum = carry;

        if (a != NULL) {
            sum += a->data;
            a = a->next;
        }

        if (b != NULL) {
            sum += b->data;
            b = b->next;
        }

        carry = sum / 10;
        append(&result, sum % 10);
    }

    return result;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *a = NULL, *b = NULL, *result;
    int n, i, value;

    printf("Enter first list size: ");
    scanf("%d", &n);

    printf("Enter first list digits: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        append(&a, value);
    }

    printf("Enter second list size: ");
    scanf("%d", &n);

    printf("Enter second list digits: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        append(&b, value);
    }

    result = addNumbers(a, b);

    printf("Result: ");
    display(result);

    return 0;
}

