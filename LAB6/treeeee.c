#include<stdio.h>
#include<stdlib.h>

struct node {
    int val;
    struct node* left;
    struct node* right;
};

struct node* makeNode(int data) {
    struct node* node = (struct node*)malloc(sizeof(struct node));
    node->val = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

void traversal(struct node* node) {
    if(node) {
        traversal(node->left);
        printf("%d ", node->val);
        traversal(node->right);   
    }
}

int counter(struct node* node) {
    if(node) return 1 + counter(node->left) + counter(node->right);   
    return 0;

}

struct node* insert(struct node* node, int data) {
    if (node == NULL) return makeNode(data);
    if (node->val > data) node->left = insert(node->left, data);
    else node->right = insert(node->right, data);
    return node;
}

int search(struct node* node, int num){
    if(!(node)) return 0;
    else if(node->val == num) return 1;
    else if(node->val > num) return search(node->left, num);
    else return search(node->right, num);
}

int findMax(struct node* node){
    if(node==NULL)return 999999;
    if(node->right == NULL)return node->val;
    return findMax(node->right);  
}

int findMin(struct node* node){
    if(node==NULL)return 999999;
    if(node->left == NULL)return node->val;
    return findMin(node->left);  
}

int main() {
    struct node* root = NULL;
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        int num;
        printf("\nEnter number: ");
        scanf("%d", &num);
        if(i == 0) root = insert(root, num);
        else insert(root, num);
    }

    int choice = 0;
    while(choice != 6) {
        printf("\n\nChoose Operation:\n1. traversal\n2. Search\n3. find maximum\n4. Find minimum\n5. Count nodes\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        int searchNum;
        switch(choice) {
            case 1:
                printf("traversal: ");
                traversal(root);
                break;
            case 2:
                printf("Enter number to search: ");
                scanf("%d", &searchNum);
                printf("%s", search(root, searchNum)?"Found":"Not Found");
                break;
                
            case 3:
                printf("Maximum value: %d", findMax(root));
                break;
            case 4:
                printf("Minimum value: %d", findMin(root));
                break;
            case 5:
                printf("Total number of nodes: %d", counter(root));
                break;
            case 6:
                choice = 6;
                break;
            default:
                printf("Invalid choice! Please try again.");
        }
    }

    return 0;
}