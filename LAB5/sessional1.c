#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *Head = NULL; 

void insert(int value, int pos) {
    struct node *new_node, *ptr;
    new_node = (struct node *)malloc(sizeof(struct node)); 
    new_node->data = value;
    new_node->next = NULL;

    if (pos == 1) {
        if (Head == NULL) { 
            Head = new_node;
            new_node->next = Head; 
        } else {
            new_node->next = Head;
            ptr = Head;
            while (ptr->next != Head) { 
                ptr = ptr->next;
            }
            ptr->next = new_node; 
            Head = new_node; 
        }
    } else {
        ptr = Head;
        int count = 1;

        while (count < pos - 1 && ptr->next != Head) {
            ptr = ptr->next;
            count++;
        }

        if (count == pos - 1) {
            new_node->next = ptr->next;
            ptr->next = new_node;
        } else {
            printf("Position out of bounds!\n");
            free(new_node);
            return;
        }
    }
    printf("Circular linked list:\n");
    ptr = Head;
    do {
        printf("Data: %d\n", ptr->data);
        ptr = ptr->next;
    } while (ptr != Head);
}

void delete(int pos) {
    struct node *temp, *ptr;
    
    if (Head == NULL) { 
        printf("List is empty!\n");
        return;
    }

    if (pos == 1) {
        temp = Head;

        if (Head->next == Head) { 
            Head = NULL;
        } else {
            ptr = Head;

            while (ptr->next != Head) { 
                ptr = ptr->next;
            }
            Head = Head->next; 
            ptr->next = Head; 
        }
        
        free(temp);
    } else {
        ptr = Head;
        int count = 1;

        while (count < pos - 1 && ptr->next != Head) {
            ptr = ptr->next;
            count++;
        }

        if (count == pos - 1 && ptr->next != Head) { 
            temp = ptr->next;
            ptr->next = temp->next; 
            free(temp);
        } else {
            printf("Position out of bounds!\n");
            return;
        }
    }

    printf("Circular linked list:\n");
    if (Head != NULL) {
        ptr = Head;
        do {
            printf("Data: %d\n", ptr->data);
            ptr = ptr->next;
        } while (ptr != Head);
    } else {
        printf("List is now empty!\n");
    }
}

int main() {
    struct node *l, *c;
    int x, b, value, pos;
    char ch = 'y';

    while (ch == 'y' || ch == 'Y') {
        printf("Enter the value: ");
        scanf("%d", &x);
        
        c = (struct node *)malloc(sizeof(struct node));
        c->data = x;
        
        if (Head == NULL) {
            Head = c;
            c->next = Head; 
        } else {
            l->next = c; 
            c->next = Head; 
        }
        
        l = c; 

        printf("Want to add a new node(y/n): ");
        scanf(" %c", &ch);
    }

    printf("1. Insert\n2. Delete\n");
    printf("Enter your choice: ");
    scanf("%d", &b);

    switch (b) {
      case 1:
          printf("Enter the value to be inserted: ");
          scanf("%d", &value);
          printf("Enter the position at which you want to insert: ");
          scanf("%d", &pos);
          insert(value, pos);
          break;

      case 2:
          printf("Enter the position at which you want to delete: ");
          scanf("%d", &pos);
          delete(pos);
          break;

      default:
          printf("Invalid choice!\n");
          break;
    }

    return 0;
}