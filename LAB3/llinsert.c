#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
int main()
{
    struct node *f=NULL,*l,*c,*ptr;
    int x,a,pos;
    char ch='y';
    while(ch=='y'|| ch=='Y')
    {
       printf("Enter the value: ");
       scanf("%d",&x);
       c = (struct node*)malloc(sizeof(struct node));
       c->data=x;
       c->link=NULL;
       if (f==NULL)
       {
        f=l=c;
       } 
       else{
        l->link=c;
        l=c;
       }
       printf("want to add a new node(y/n): ");
       scanf("%s",&ch);
    }
    printf("press 1 for insert at first \npress 2 for insert at last \npress 3 for insert at any pos:\n");
    printf("enter your choice: ");
    scanf("%d",&a);
    switch (a)
    {
       case 1:
           ptr = (struct node*)malloc(sizeof (struct node));
           printf("Enter the value:\n ");
           scanf("%d",&x);
           ptr->data=x;
           ptr->link=f;
           f=ptr;
           break;
      case 2:
           ptr = (struct node*)malloc(sizeof (struct node));
           printf("Enter the value:\n ");
           scanf("%d",&x);
           ptr->data=x;
           ptr->link=NULL;
           l->link=ptr;
           l=ptr;
           break;
    case 3:
           printf("enter the pos at which node will be inserted: ");
           scanf("%d",&pos);
           ptr = (struct node*)malloc(sizeof (struct node));
           printf("Enter the value:\n ");
           scanf("%d",&x);
           ptr->data=x;
           ptr->link=NULL;
           int i = 0;
           c=f;
           while (i<pos-1)
           {
            c=c->link;
            i++;
           }
           ptr->link=c->link;
           c->link=ptr;

       break;
    
    default:
    printf("INVALID CHOICE: ");
        break;
    }
    c=f;
    printf("linked list:\n");
    while(c!=NULL)
    {
        printf("Data: %d\n",c->data);
        c=c->link;
    }
    return 0;
}