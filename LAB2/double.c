#include<stdio.h>
#include<stdlib.h>
struct node
{
    int value;
    struct node *next;
    struct node *prev;
};
int main()
{
    struct node *f=NULL,*l,*c,*ptr,*m;
    int x,b,i,pos;
    char ch='y';
    while(ch=='y'|| ch=='Y')
    {
        printf("Enter the value: ");
        scanf("%d",&x);
        c = (struct node*)malloc(sizeof(struct node));
        c->value=x;
        c->next=NULL;
        c->prev=NULL;
        if (f==NULL)
        {
            f=l=c;
        }
        else{
            l->next=c;
            c->prev=l;
            l=c;
        }
        printf("want to add a new node(y/n): ");
        scanf("%s",&ch);
    }
    c=f;
    printf("double linked list:\n");
    while(c!=NULL)
    {
        printf("Data: %d\n",c->value);
        c=c->next;
    }
    printf("1. insert an element at specific position\n2. delete an element from specific position\n3. Traverse the list\n");
    printf("Enter your choice:");
    scanf("%d",&b);
    switch (b)
    {
    case 1:
        printf("Enter the position at which you want to enter:");
        scanf("%d",&pos);
        ptr = (struct node*)malloc(sizeof(struct node));
        printf("Enter the value:\n ");
        scanf("%d",&x);
        ptr->value=x;
        ptr->next=NULL;
        ptr->prev=NULL;
         i = 1;
         c=f;
         while (i<pos)
         {
            c=c->next;
            i++;
        }
        ptr->next=c;
        ptr->prev=c->prev;
        c->prev->next=ptr;
        c->prev=ptr;
        break;
    case 2:
        printf("Enter the position at which you want to delete:");
        scanf("%d",&pos);
        i = 1;
        ptr=f;
        while (i<pos)
        {
         ptr=ptr->next;
         i++;
        }
        m=ptr->prev;
        m->next=ptr->next;
        ptr->next->prev=m;
        ptr->next=NULL;
        ptr->prev=NULL;
        free(ptr);
        break;
    case 3:
      c=f;
      printf("double linked list:\n");
      while(c!=NULL)
      {
          printf("Data: %d\n",c->value);
          c=c->next;
      }
      break;
    default:
     printf("INVALID CHOICE");
         break;
    }
      c=f;
      printf("double linked list:\n");
      while(c!=NULL)
      {
          printf("Data: %d\n",c->value);
          c=c->next;
      }
    return 0;
}