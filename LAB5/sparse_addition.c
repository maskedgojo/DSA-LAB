#include<stdio.h>

void addSparseMatrices(int tri1[][3], int n1, int tri2[][3], int n2, int r, int c) 
{
    int i = 1, j = 1, k = 1;
    int tri3[n1 + n2 + 1][3];
    tri3[0][0] = r;
    tri3[0][1] = c;
    tri3[0][2] = 0;

    while (i <= n1 && j <= n2) 
    {
        if (tri1[i][0] < tri2[j][0] || (tri1[i][0] == tri2[j][0] && tri1[i][1] < tri2[j][1]))
        {
            tri3[k][0] = tri1[i][0];
            tri3[k][1] = tri1[i][1];
            tri3[k][2] = tri1[i][2];
            i++;
        } 
        else if (tri1[i][0] > tri2[j][0] || (tri1[i][0] == tri2[j][0] && tri1[i][1] > tri2[j][1])) 
        {
            tri3[k][0] = tri2[j][0];
            tri3[k][1] = tri2[j][1];
            tri3[k][2] = tri2[j][2];
            j++;
        } 
        else
        {
            tri3[k][0] = tri1[i][0];
            tri3[k][1] = tri1[i][1];
            tri3[k][2] = tri1[i][2] + tri2[j][2];
            i++;
            j++;
        }
        k++;
    }
    while (i <= n1) 
    {
        tri3[k][0] = tri1[i][0];
        tri3[k][1] = tri1[i][1];
        tri3[k][2] = tri1[i][2];
        i++;
        k++;
    }
    while (j <= n2) 
    {
        tri3[k][0] = tri2[j][0];
        tri3[k][1] = tri2[j][1];
        tri3[k][2] = tri2[j][2];
        j++;
        k++;
    }
    tri3[0][2] = k - 1;
    printf("Resultant Sparse Matrix:\n");
    for (i = 0; i < k; i++) {
        printf("%d %d %d\n", tri3[i][0], tri3[i][1], tri3[i][2]);
    }
}

int main() {
    int m, n, c1 = 0, c2 = 0, i, j;

    printf("Enter the rows and columns for both matrices: ");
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
         
    printf("Enter the elements of the 2nd matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &b[i][j]);
            if (b[i][j] != 0)
                c2++;
        }
    }
    int tri1[c1 + 1][3], tri2[c2 + 1][3];

    tri1[0][0] = m;
    tri1[0][1] = n;
    tri1[0][2] = c1;

    tri2[0][0] = m;
    tri2[0][1] = n;
    tri2[0][2] = c2;

    int k = 1, l = 1;

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] != 0) {
                tri1[k][0] = i;
                tri1[k][1] = j;
                tri1[k][2] = a[i][j];
                k++;
            }
            if (b[i][j] != 0) {
                tri2[l][0] = i;
                tri2[l][1] = j;
                tri2[l][2] = b[i][j];
                l++;
            }
        }
    }

    addSparseMatrices(tri1, c1, tri2, c2, m, n);

    return 0;
}
