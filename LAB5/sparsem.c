#include<stdio.h>
#include<stdlib.h>
struct node
{
    int row;
    int column;
    int value;
    struct node *next;
};
int main()
{
    int m,n,count=0;
    int b,i,j;
    printf("Enter the no. of rows: ");
    scanf("%d",&m);
    printf("Enter the no. of columns: ");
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
            printf(" Sparse matrix \n");
         for(i=0;i<m;i++)
         {
            for(j=0;j<n;j++)
            {
                printf(" %d ",a[i][j]);
            }
            printf("\n");
         }
    struct node *f=NULL,*c,*l;
    c=(struct node*)malloc(sizeof (struct node));
    c->row=m;
    c->column=n;
    c->value=count;
    c->next=NULL;
    f=l=c;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++)
        {
        if(a[i][j]!=0)
        {    
             c=(struct node*)malloc(sizeof (struct node));
             c->row=i;
             c->column=j;
             c->value=a[i][j];
             l->next=c;
             l=c;
          }
        }
    }
     c=f;
    printf("HEADER\n");
    printf("ROW: %d\n",c->row);
    printf("COLUMN: %d\n",c->column);
    printf("Data: %d\n",c->value);
    c=c->next;
    printf("linked list:\n");
    while(c!=NULL)
    {
        printf("ROW: %d\n",c->row);
        printf("COLUMN: %d\n",c->column);
        printf("Data: %d\n",c->value);
        c=c->next;
    }
    return 0 ;
}