#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *link;
};
int main ()
{
    struct Node *F=NULL,*L,*C,*m;
    int x,pos,i,el;
    char ch='Y';
    while(ch == 'Y')
    {
        printf("Enter the value:\n ");
        scanf("%d",&x);
        C = (struct Node*)malloc(sizeof (struct Node));
        C->data = x;
        C->link = NULL;
        if(F==NULL)
        {
            F=L=C;
        }
        else
        {
            L->link=C;
            L=C;
        }
        printf("Want to add new node: \n");
        scanf("%s",&ch);
    }
    printf("Press 1 for delete at beginning \nPress 2 for delete at end \nPress 3 for delete in between \nPress 4 for element wise deletion\n");
    scanf("%d",&c);
    switch (c)
    {
     case 1:
        m=F;
        F=F->link;
        free(m);      
        break;
     case 2:
        C=F;
        while(C->link->link!=NULL)
        {
            C=C->link;
        }
        m=C->link;
        L=C;
        free(m);
        L->link=NULL;
        break;
     case 3:
       printf("Enter the position from it will be deleted: ");
       scanf("%d",&pos);
       C=F;
       i=1;
       while(i<pos-1)
       {
        C=C->link;
        i++;
       }
       m=C->link;
       C->link=m->link;
       free(m);
       break;
     case 4:
       printf("Enter the element to be deleted: ");
       scanf("%d",&el);
       C=F;
       while(C->link->data==el)
       {
        C=C->link;
        m=C;
       }
       m=C->link;
       C->link=m->link;
       free(m);
       break;
     default:
        break;
    }
    C=F;
    while(C!=NULL)
    {
        printf("Data : %d \n",C->data);
        C=C->link;
    }
    return 0;
}