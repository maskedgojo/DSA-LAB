#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Insert function for BST
struct Node* insert(struct Node* node, int value) {
    if (node == NULL) return createNode(value);
    if (value < node->data)
        node->left = insert(node->left, value);
    else
        node->right = insert(node->right, value);
    return node;
}

// Function to find the minimum value node in a tree
struct Node* findMin(struct Node* node) {
    while (node && node->left != NULL)
        node = node->left;
    return node;
}

// Delete function for BST
struct Node* deleteNode(struct Node* node, int value) {
    if (node == NULL) return node;
    if (value < node->data)
        node->left = deleteNode(node->left, value);
    else if (value > node->data)
        node->right = deleteNode(node->right, value);
    else {
        if (node->left == NULL) {
            struct Node* temp = node->right;
            free(node);
            return temp;
        } else if (node->right == NULL) {
            struct Node* temp = node->left;
            free(node);
            return temp;
        }
        struct Node* temp = findMin(node->right);
        node->data = temp->data;
        node->right = deleteNode(node->right, temp->data);
    }
    return node;
}

// Search function for BST
struct Node* search(struct Node* node, int value) {
    if (node == NULL || node->data == value)
        return node;
    if (value < node->data)
        return search(node->left, value);
    return search(node->right, value);
}

// Function to find maximum value in BST
struct Node* findMax(struct Node* node) {
    while (node && node->right != NULL)
        node = node->right;
    return node;
}

// Inorder traversal of BST
void traverse(struct Node* node) {
    if (node != NULL) {
        traverse(node->left);
        printf("%d ", node->data);
        traverse(node->right);
    }
}

int countNodes(struct Node* node) {
    if (node == NULL)
        return 0;
    return 1 + countNodes(node->left) + countNodes(node->right);
}

int main() {
    struct Node* root = NULL;
    root = insert(root, 50);
    insert(root, 25);
    insert(root, 3);
    insert(root, 90);
    insert(root, 77);
    insert(root, 16);
    insert(root, 9);
    insert(root, 10);
    printf("Inorder traversal of the BST: ");
    traverse(root);
    printf("\n");

    printf("Search for 40: ");
    struct Node* found = search(root, 40);
    if (found != NULL)
        printf("Found %d\n", found->data);
    else
        printf("Not Found\n");

    printf("Minimum value in BST: %d\n", findMin(root)->data);
    printf("Maximum value in BST: %d\n", findMax(root)->data);
    
    printf("Number of nodes in BST: %d\n", countNodes(root));

    printf("Deleting 20\n");
    root = deleteNode(root, 3);
    printf("Inorder traversal after deletion: ");
    traverse(root);
    printf("\n");

    return 0;
}