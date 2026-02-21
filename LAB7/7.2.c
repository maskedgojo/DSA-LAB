#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *F=NULL,*R=NULL;
void enqueue(int value) {
    struct node *new;
    new=(struct node*)malloc(sizeof(struct node));
    new->data=value;
    new->next=NULL;
    if (F == NULL && R == NULL) {
        F = R = new;
    }
    else 
    {
        R->next=new;
        R=new;
    }
}
int dequeue() {
    struct node *ptr;
    int temp;
    if (F == NULL && R == NULL) {
        printf("UNDERFLOW\n");
        return -1;  
    } else if (F == R) 
    {
        temp = F->data;
        ptr=F;
        F = R = NULL;
        free(ptr);
        return(temp);
    } else {
        temp = F->data;
        ptr=F;
        F=F->next;
        free(ptr);
        return (temp);
    }
}

void traverse() {
    if (F == NULL && R == NULL) {
        printf("Queue is empty!\n");
        return;
    } else {
        struct node *ptr;
        ptr =F;
        while(ptr!=NULL)
        {
            printf("%d\n",ptr->data);
            ptr=ptr->next;
        }
    }
}

void isEmpty() {
    if (F == NULL && R == NULL) {
        printf("Queue is empty!\n");
    } else {
        printf("Queue is not empty!\n");
    }
}

int main() {
    int v, ch, del,a=1;

    while (a) { 
        printf("1. Enqueue\n2. Dequeue\n3. Traverse\n4. isEmpty\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter the value to be inserted: ");
                scanf("%d", &v);
                enqueue(v);
                break;
            case 2:
                del = dequeue();
                if (del != -1) {
                    printf("The deleted element is: %d\n", del);
                }
                break;
            case 3:
                traverse();
                break;
            case 4:
                isEmpty();
            case 5:
                a=0;
                break;
            default:
                printf("Invalid choice!\n");
                break;
        }
    }
    return 0;
}