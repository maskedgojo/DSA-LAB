#include <stdio.h>
#include <stdlib.h>

struct Node {
    struct Node *next;
    int coefficient;
    int exponent;
};

void display(struct Node *poly) {
    struct Node *ptr = poly;
    while (ptr != NULL) {
        printf("%dX^%d", ptr->coefficient, ptr->exponent);
        ptr = ptr->next;
        if (ptr != NULL) {
            printf(" + ");
        }
    }
    printf("\n");
}

struct Node *insertend(struct Node *head, struct Node *new) {
    if (head == NULL) {
        return new;
    }
    struct Node *ptr = head;
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }
    ptr->next = new;
    new->next = NULL;
    return head;
}

struct Node *createNode() {
    struct Node *head = NULL;
    struct Node *new;
    int ch;

    do {
        new = (struct Node *)malloc(sizeof(struct Node));
        printf("Enter the coefficient: ");
        scanf("%d", &new->coefficient);

        printf("Enter the exponent: ");
        scanf("%d", &new->exponent);

        head = insertend(head, new);

        printf("Enter 0 to exit, 1 to enter more terms: ");
        scanf("%d", &ch);

    } while (ch != 0);

    return head;
}


struct Node *add(struct Node *first, struct Node *second) {
    struct Node *head = NULL;
    while (first != NULL && second != NULL) {
        struct Node *new = (struct Node *)malloc(sizeof(struct Node));
        if (first->exponent > second->exponent) {
            new->exponent = first->exponent;
            new->coefficient = first->coefficient;
            first = first->next;
        } else if (second->exponent > first->exponent) {
            new->exponent = second->exponent;
            new->coefficient = second->coefficient;
            second = second->next;
        } else {
            new->exponent = first->exponent;
            new->coefficient = first->coefficient + second->coefficient;
            first = first->next;
            second = second->next;
        }
        head = insertend(head, new);
    }
    while (first != NULL || second != NULL) {
        struct Node *new = (struct Node *)malloc(sizeof(struct Node));
        if (first != NULL) {
            new->exponent = first->exponent;
            new->coefficient = first->coefficient;
            first = first->next;
        } else {
            new->exponent = second->exponent;
            new->coefficient = second->coefficient;
            second = second->next;
        }
        head = insertend(head, new);
    }
    return head;
}

int main() {
    struct Node *first, *second;
    printf("Enter the first polynomial:\n");
    first = createNode();
    display(first);

    printf("Enter the second polynomial:\n");
    second = createNode();
    display(second);

    printf("The sum is: ");
    display(add(first, second));
    return 0;
}


