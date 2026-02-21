#include <stdio.h>
#define N 10 
int F = -1, R = -1, maxindex, Queue[N];

void enqueue(int value) {
    if (F == -1 && R == -1) {
        F = R = 0;
    } else if (R == maxindex) {
        printf("OVERFLOW\n");
        return;
    } else {
        R++;
    }
    Queue[R] = value;
}
int dequeue() {
    int temp;
    if (F == -1 && R == -1) {
        printf("UNDERFLOW\n");
        return -1;  
    } else if (F == R) {
        temp = Queue[F];
        F = R = -1;
    } else {
        temp = Queue[F];
        F++;
    }
    return temp;
}

void traverse() {
    if (F == -1 && R == -1) {
        printf("Queue is empty!\n");
        return;
    } else {
        for (int i = F; i <= R; i++) {
            printf("%d ", Queue[i]);
        }
        printf("\n");
    }
}

void isEmpty() {
    if (F == -1 && R == -1) {
        printf("Queue is empty!\n");
    } else {
        printf("Queue is not empty!\n");
    }
}

void isFull() {
    if (R == maxindex) {
        printf("Queue is full!\n");
    } else {
        printf("Queue is not full!\n");
    }
}

int main() {
    int v, ch, del,a=1;
    maxindex = N - 1; 

    while (a) { 
        printf("1. Enqueue\n2. Dequeue\n3. Traverse\n4. isEmpty\n5. isFull\n6. Exit\n");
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
                break;
            case 5:
                isFull();
                break;
            case 6:
                a=0;
                break;
            default:
                printf("Invalid choice!\n");
                break;
        }
    }
    return 0;
}
