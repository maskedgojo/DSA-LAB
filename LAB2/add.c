#include <stdio.h>

typedef struct {
  int row;
  int col;
  int value;
} Term;

void addSparseMatrices(Term a[], int numTermsA, Term b[], int numTermsB, Term c[]) {
  int i = 0, j = 0, k = 0;

  while (i < numTermsA && j < numTermsB) {
  if (a[i].row < b[j].row || (a[i].row == b[j].row && a[i].col < b[j].col)) {
  c[k++] = a[i++];
  } else if (a[i].row > b[j].row || (a[i].row == b[j].row && a[i].col > b[j].col)) {
  c[k++] = b[j++];
  } else {
  c[k].row = a[i].row;
  c[k].col = a[i].col;
  c[k++].value = a[i++].value + b[j++].value;
  }
  }

  while (i < numTermsA) {
  c[k++] = a[i++];
  }

  while (j < numTermsB) {
  c[k++] = b[j++];
  }

  c[0].value = k - 1;
}

void displaySparseMatrix(Term matrix[], int numTerms) {
  int i;

  printf("Row\tColumn\tValue\n");

  for (i = 0; i < numTerms; i++) {
  printf("%d\t%d\t%d\n", matrix[i].row, matrix[i].col, matrix[i].value);
  }
}

int main() {
  Term matrixA[MAX_TERMS], matrixB[MAX_TERMS], matrixC[MAX_TERMS];
  int numTermsA, numTermsB;

  printf("Enter the number of terms in matrix A: ");
  scanf("%d", &numTermsA);

  printf("Enter the elements of matrix A (row, column, value):\n");
  for (int i = 0; i < numTermsA; i++) {
  scanf("%d %d %d", &matrixA[i].row, &matrixA[i].col, &matrixA[i].value);
  }

  printf("Enter the number of terms in matrix B: ");
  scanf("%d", &numTermsB);

  printf("Enter the elements of matrix B (row, column, value):\n");
  for (int i = 0; i < numTermsB; i++) {
  scanf("%d %d %d", &matrixB[i].row, &matrixB[i].col, &matrixB[i].value);
  }

  addSparseMatrices(matrixA, numTermsA, matrixB, numTermsB, matrixC);

  printf("\nMatrix A:\n");
  displaySparseMatrix(matrixA, numTermsA);

  printf("\nMatrix B:\n");
  displaySparseMatrix(matrixB, numTermsB);

  printf("\nSum of Matrix A and Matrix B:\n");
  displaySparseMatrix(matrixC, matrixC[0].value + 1);

  return 0;
}