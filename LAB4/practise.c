#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void traversal(struct Node* head) {
    struct Node* ptr = head;
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

void insert_at_start(struct Node** head) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter value: ");
    scanf("%d", &newNode->data);
    newNode->next = *head;
    *head = newNode;
}

int main() {
    head = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter value of head: ");
    scanf("%d", &head->data);
    head->next = NULL;
    insert_at_start(&head);
    traversal(head);

    return 0;
}
