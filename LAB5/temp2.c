#include <stdio.h>
#include <stdlib.h>
#define N 10

int queue[N];
int front = -1;
int rear = -1;
int count = 0; 

void enqueue(int value){
    if((front == 0 && rear == N - 1) || (front == (rear + 1) % N)){
        printf("Queue is Full\n");
        return;
    }else if(front == -1 && rear == -1){
        front = 0;
        rear = 0;
    }else{
        rear = (rear + 1) % N;
    }
    queue[rear] = value;
    count++;
    printf("Inserted %d into the queue.\n", value);
}

void dequeue(){
    if(front == -1){
        printf("Queue is empty\n");
        return;
    }
    int temp = queue[front];
    if(front == rear){ 
        front = -1;
        rear = -1;
    }else{
        front = (front + 1) % N;
    }
    count--; 
    printf("The deleted element = %d\n", temp);
}

void traverse(){
    if(front == -1){
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while(i != rear){
        printf("%d ", queue[i]);
        i = (i + 1) % N;
    }
    printf("%d\n", queue[rear]); 
}

int isEmpty(){
    return front == -1;
}

int isFull(){
    return (front == (rear + 1) % N);
}

int numberOfElements(){
    return count;
}

int main(){
    int choice, value;

    while (1){
        printf("\nMain Menu\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Traverse\n");
        printf("4. isEmpty\n");
        printf("5. isFull\n");
        printf("6. Number of Elements\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                printf("Enter the value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                traverse();
                break;
            case 4:
                if(isEmpty()){
                    printf("Queue is empty.\n");
                }else{
                    printf("Queue is not empty.\n");
                }
                break;
            case 5:
                if(isFull()){
                    printf("Queue is full.\n");
                }else{
                    printf("Queue is not full.\n");
                }
                break;
            case 6:
                printf("Number of elements in the queue: %d\n", numberOfElements());
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}