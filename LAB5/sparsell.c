#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int row, col, value;
    struct Node *next;
} Node;

typedef struct HeaderNode {
    int row;
    Node *right;
    struct HeaderNode *down;
} HeaderNode;

HeaderNode* createHeaderNode(int row) {
    HeaderNode *header = (HeaderNode *)malloc(sizeof(HeaderNode));
    header->row = row;
    header->right = NULL;
    header->down = NULL;
    return header;
}

Node* createNode(int row, int col, int value) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->row = row;
    newNode->col = col;
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

HeaderNode* createSparseMatrix(int rows, int cols, int matrix[rows][cols]) {
    HeaderNode *head = NULL;
    HeaderNode *lastHeader = NULL;
    
    for (int i = 0; i < rows; i++) {
        HeaderNode *header = createHeaderNode(i);
        if (head == NULL) {
            head = header;
        } else {
            lastHeader->down = header;
        }
        lastHeader = header;

        Node *lastNode = NULL;
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0) {
                Node *newNode = createNode(i, j, matrix[i][j]);
                if (header->right == NULL) {
                    header->right = newNode;
                } else {
                    lastNode->next = newNode;
                }
                lastNode = newNode;
            }
        }
    }

    return head;
}
HeaderNode* addSparseMatrices(HeaderNode *mat1, HeaderNode *mat2) {
    HeaderNode *result = NULL;
    HeaderNode *lastResultHeader = NULL;

    HeaderNode *p1 = mat1;
    HeaderNode *p2 = mat2;

    while (p1 != NULL && p2 != NULL) {
        HeaderNode *newHeader = createHeaderNode(p1->row);
        if (result == NULL) {
            result = newHeader;
        } else {
            lastResultHeader->down = newHeader;
        }
        lastResultHeader = newHeader;

        Node *lastNode = NULL;
        Node *n1 = p1->right;
        Node *n2 = p2->right;

        while (n1 != NULL || n2 != NULL) {
            int row = p1->row;
            int col;
            int value;

            if (n1 != NULL && (n2 == NULL || n1->col < n2->col)) {
                col = n1->col;
                value = n1->value;
                n1 = n1->next;
            } else if (n2 != NULL && (n1 == NULL || n2->col < n1->col)) {
                col = n2->col;
                value = n2->value;
                n2 = n2->next;
            } else {
                col = n1->col;
                value = n1->value + n2->value;
                n1 = n1->next;
                n2 = n2->next;
            }

            if (value != 0) {
                Node *newNode = createNode(row, col, value);
                if (newHeader->right == NULL) {
                    newHeader->right = newNode;
                } else {
                    lastNode->next = newNode;
                }
                lastNode = newNode;
            }
        }

        p1 = p1->down;
        p2 = p2->down;
    }

    return result;
}
void displaySparseMatrix(HeaderNode *matrix, int rows, int cols) {
    HeaderNode *p = matrix;

    for (int i = 0; i < rows; i++) {
        Node *n = (p != NULL && p->row == i) ? p->right : NULL;

        for (int j = 0; j < cols; j++) {
            if (n != NULL && n->col == j) {
                printf("%d ", n->value);
                n = n->next;
            } else {
                printf("0 ");
            }
        }

        printf("\n");

        if (p != NULL && p->row == i) {
            p = p->down;
        }
    }
}
int main() {
    int rows = 3, cols = 3;

    int matrix1[3][3] = {
        {1, 0, 3},
        {0, 4, 0},
        {7, 0, 9}
    };

    int matrix2[3][3] = {
        {0, 2, 0},
        {6, 0, 5},
        {0, 8, 0}
    };

    HeaderNode *sparseMat1 = createSparseMatrix(rows, cols, matrix1);
    HeaderNode *sparseMat2 = createSparseMatrix(rows, cols, matrix2);

    printf("Matrix 1:\n");
    displaySparseMatrix(sparseMat1, rows, cols);
    printf("\nMatrix 2:\n");
    displaySparseMatrix(sparseMat2, rows, cols);

    HeaderNode *result = addSparseMatrices(sparseMat1, sparseMat2);

    printf("\nSum of Matrix 1 and Matrix 2:\n");
    displaySparseMatrix(result, rows, cols);

    return 0;
}
