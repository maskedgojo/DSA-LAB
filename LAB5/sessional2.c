#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node* next;
};
void insert(struct node** head, int value) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode; 
    } else {
        struct node* temp = *head;
        while (temp->next != NULL) {
            temp = temp->next; 
        }
        temp->next = newNode; 
    }
}
void sortList(struct node** head) {
    if (*head == NULL) return; 

    struct node* current;
    struct node* nextNode;
    int swapped;

    do {
        swapped = 0;
        current = *head;

        while (current->next != NULL) {
            nextNode = current->next;
            if (current->data > nextNode->data) {
                int temp = current->data;
                current->data = nextNode->data;
                nextNode->data = temp;
                swapped = 1; 
            }
            current = current->next; 
        }
    } while (swapped); 
}
int areEqual(struct node* head1, struct node* head2) {
    while (head1 != NULL && head2 != NULL) {
        if (head1->data != head2->data) {
            return 0;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    
    return 1; 
}

int main() {
    struct node* h1 = NULL; 
    struct node* h2 = NULL; 

    int a, b, val;

    printf("Enter the number of nodes in 1st LL: ");
    scanf("%d", &a);
    
    printf("Enter the number of nodes in 2nd LL: ");
    scanf("%d", &b);

    if (a != b) {
        printf("Both linked lists are not equal in size!\n");
        return 0; 
    }
    for (int i = 0; i < a; i++) {
        printf("Enter value for 1st LL: ");
        scanf("%d", &val);
        insert(&h1, val);
    }
    for (int i = 0; i < b; i++) {
        printf("Enter value for 2nd LL: ");
        scanf("%d", &val);
        insert(&h2, val);
    }
    sortList(&h1);
    sortList(&h2);
    if (areEqual(h1, h2)) {
        printf("Data of both linked lists are same!\n");
    } else {
        printf("Data of both linked lists are not same!\n");
    }
    return 0;
}