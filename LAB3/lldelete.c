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
    printf("press 1 for delete at first \npress 2 for delete at last \npress 3 for delete at any pos:\n");
    printf("enter your choice: ");
    scanf("%d",&a);
    switch (a)
    {
       case 1:
           ptr =f;
           f=f->link;
           free(ptr);
           break;
      case 2:
         c=f;
        while(c->link->link!=NULL)
        {
            c=c->link;
        }
        ptr=c->link;
        l=c;
        free(ptr);
        l->link=NULL;
        break;
    case 3:
      printf("Enter the position from where it will be deleted: ");
      scanf("&d",&pos);
      int i = 0;
      c=f;
      while(i<pos-1)
      {
          c=c->link;
          i++;
      }
      ptr = c->link;
      c->link=ptr->link;
      ptr->link=NULL;
      free(ptr);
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