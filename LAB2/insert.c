#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *link;
};
int main ()
{
    struct Node *F=NULL,*L,*C,*ptr,*nxt;
    int x,c,i,pos;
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
    printf("Press 1 for insert at beginning \n Press 2 for insert at end \n Press 3 for insert in between");
    scanf("%d",&c);
    switch(c)
    {
        case 1:
           ptr = (struct Node*)malloc(sizeof (struct Node));
           printf("Enter the value:\n ");
           scanf("%d",&x);
           ptr->data=x;
           ptr->link=F;
           F=ptr;
           break;
        case 2:
           ptr = (struct Node*)malloc(sizeof (struct Node));
           printf("Enter the value:\n ");
           scanf("%d",&x);
           ptr->data=x;
           ptr->link=NULL;
           L->link=ptr;
           L=ptr;
           break;
        case 3:
          C=F;
          printf("Enter the position at which node will be inserted:");
          scanf("%d",pos);
          ptr = (struct Node*)malloc(sizeof (struct Node));
          printf("Enter the value:\n ");
          scanf("%d",&x);
          ptr->data=x;
          ptr->link=NULL;
          for(i=0;i<pos-1;i++)
          {
            C=C->link;
          }
          nxt = C->link;
          C->link=ptr;
          ptr->link=nxt;
          break;
        default:
         printf("INVALID CHOICE!");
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