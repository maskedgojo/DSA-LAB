#include <stdio.h>
#include <stdlib.h>

// Define the structure for the stack node
struct StackNode {
    int data;
    struct StackNode* next;
};

// Function to create a new stack node
struct StackNode* newNode(int data) {
    struct StackNode* stackNode = (struct StackNode*)malloc(sizeof(struct StackNode));
    stackNode->data = data;
    stackNode->next = NULL;
    return stackNode;
}

// Function to check if the stack is empty
int isEmpty(struct StackNode* root) {
    return !root;
}

// Function to push an element to the stack
void push(struct StackNode** root, int data) {
    struct StackNode* stackNode = newNode(data);
    stackNode->next = *root;
    *root = stackNode;
}

// Function to pop an element from the stack
int pop(struct StackNode** root) {
    if (isEmpty(*root)) {
        return -1;
    }
    struct StackNode* temp = *root;
    *root = (*root)->next;
    int popped = temp->data;
    free(temp);
    return popped;
}


// Recursive function to display the elements of the stack
void printStackRecursive(struct StackNode** root) {
    // Base case: if stack is empty, return
    if (isEmpty(*root)) {
        return;
    }

    // Pop the top element
    int temp = pop(root);

    // Print the element first (before recursive call) to maintain order
    printf("%d ", temp);

    // Recursively call for the remaining stack
    printStackRecursive(root);

    // Push the popped element back into the stack to preserve its state
    push(root, temp);
}

// Driver program to test the above functions
int main() {
    struct StackNode* root = NULL;

    // Push some elements to the stack
    push(&root, 10);
    push(&root, 20);
    push(&root, 30);

    // Print the stack elements recursively
    printf("Stack elements: ");
    printStackRecursive(&root);

    // Final stack should still be intact
    printf("\nFinal stack after printing: ");
    printStackRecursive(&root);

    return 0;
}
