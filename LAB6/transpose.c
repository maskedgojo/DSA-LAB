#include<stdio.h>
int main() {
    int m, n, c1 = 0, i, j;
    printf("Enter the rows and columns for matrix: ");
    scanf("%d %d", &m, &n);
    int a[m][n], b[m][n];
    printf("Enter the elements of the 1st matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] != 0)
                c1++;
        }
    }
    
    int tri1[c1 + 1][3];
    int tri2[c1 + 1][3];
    tri1[0][0] = m;
    tri1[0][1] = n;
    tri1[0][2] = c1;

    int k = 1;

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] != 0) {
                tri1[k][0] = i;
                tri1[k][1] = j;
                tri1[k][2] = a[i][j];
                k++;
            }
        }
    }

    printf("Sparse Matrix Representation:\n");
    for(i = 0; i < c1 + 1; i++) {
        for(j = 0; j < 3; j++) {
            printf(" %d ", tri1[i][j]);
        }
        printf("\n");
    }

    k = 1;

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] != 0) {
                tri2[k][0] = j;
                tri2[k][1] = i;
                tri2[k][2] = a[i][j];
                k++;
            }
        }
    } 
    tri2[0][0] = n;
    tri2[0][1] = m;
    tri2[0][2] = c1;

    printf("\nTRANSPOSE:\n");
    for(i = 0; i < c1 + 1; i++) {
        for(j = 0; j < 3; j++) {
            printf(" %d ", tri2[i][j]);
        }
        printf("\n");
    }

    return 0;
}
