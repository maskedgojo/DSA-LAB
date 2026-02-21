#include <stdio.h>

int max(int m, int n) {
    return (m > n) ? m : n;
}

void printPoly(int poly[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", poly[i]);
        if (i != 0)
            printf("X^%d", i);
        if (i != n - 1)
            printf(" + ");
    }
    printf("\n");
}

int main() { 
    int m, n, i;
    printf("Enter the number of elements of 1st polynomial: ");
    scanf("%d", &m);
   printf("Enter the number of elements of 2nd polynomial: ");
    scanf("%d", &n);
    int A[m], B[n];
    printf("Enter the elements of first polynomial:\n");
    for(i = 0; i < m; i++)
        scanf("%d", &A[i]);
    printf("Enter the elements of second polynomial:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &B[i]);
    printf("First polynomial is:\n");
    printPoly(A, m);
    printf("Second polynomial is:\n");
    printPoly(B, n);
    int size = max(m, n);
    int sum[size];
    for (i = 0; i < size; i++)
        sum[i] = 0;
    for (i = 0; i < m; i++)
        sum[i] = A[i];
    for (i = 0; i < n; i++)
        sum[i] += B[i];
    printf("Sum polynomial is:\n");
    printPoly(sum, size);
    return 0;
}
