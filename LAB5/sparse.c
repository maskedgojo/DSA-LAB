#include<stdio.h>
int main()
{
    int m,n,count =0;
    int b,i,j;
    printf("Enter the no. of rows: ");
    scanf("%d",&m);
    printf("Enter the no. of columns");
    scanf("%d",&n);
    int a[m][n];
    printf("Enter the elements of the matrix: \n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
            if(a[i][j] != 0)
              count++;
        }
    }
    if(count < ((n*m)/2))
    {
        int tri[count+1][3];
        tri[0][0]=m;
        tri[0][1]=n;
        tri[0][2]=count;
        int k = 1;
         for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            if(a[i][j] != 0)
            {
                tri[k][0]=i;
                tri[k][1]=j;
                tri[k][2]=a[i][j];
                k++;
            }
         }
        }
        printf(" Sparse matrix \n");
         for(i=0;i<m;i++)
         {
            for(j=0;j<n;j++)
            {
                printf(" %d ",a[i][j]);
            }
            printf("\n");
         }
         printf("Triplet Representation \n");
         for(i=0;i<count+1;i++)
         {
            for(j=0;j<3;j++)
            {
                printf(" %d ",tri[i][j]);
            }
             printf("\n");
         }
    }
    else
     printf("NOT A SPARSE MATRIX");
    return 0;
}