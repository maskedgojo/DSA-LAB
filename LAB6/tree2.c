#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *left, *right;
};
struct Node *createNode(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}
struct Node *insert(struct Node *node, int value)
{
    if (node == NULL)
        return createNode(value);
    if (value < node->data)
        node->left = insert(node->left, value);
    else
        node->right = insert(node->right, value);
    return node;
}
struct Node *findMin(struct Node *node)
{
    while (node && node->left != NULL)
        node = node->left;
    return node;
}
struct Node *findMax(struct Node *node)
{
    while (node && node->right != NULL)
        node = node->right;
    return node;
}

struct Node *deleteNode(struct Node *node, int value)
{
    if (node == NULL)
        return node;
    if (value < node->data)
        node->left = deleteNode(node->left, value);
    else if (value > node->data)
        node->right = deleteNode(node->right, value);
    else
    {
        if (node->left == NULL && node->right == NULL) // Case 1
            free(node);

        if (node->left != NULL) // Case – 4 and Case - 2
        {
            struct node *temp = node->left;
            while (temp->right != NULL)
                temp = temp->right;
            node->data = temp->data;
            free(temp)
        }
        else // Case 3
        {
            struct node *temp = node->right;
            while (temp->left != NULL)
                temp = temp->left;
            node->data = temp->data;
            free(temp);
        }
    }
    return node;
}
struct Node* search(struct Node* node, int value) {
    if (node == NULL || node->data == value)
        return node;
    if (value < node->data)
       return search(node->left, value);
    else
       return search(node->right, value);
}
void  preOrder(struct Node* node){
    if(root != NULL){
        printf("%d ", node->data);
        preOrder(node -> left);
        preOrder(node -> right);
    }
}

void  inOrder(struct Node* node){
    if(root != NULL){
        inOrder(node -> left);
        printf("%d ", node->data);
        inOrder(node -> right);
    }
}

void  postOrder(struct Node* node){
    if(root != NULL){
        postOrder(node -> left);
        postOrder(node -> right);
        printf("%d ", node->data);
    }
}