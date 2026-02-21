#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
int main()
{
    struct node *f=NULL,*l,*c,*ptr,*q,*r;
    int x;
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
    ptr = f;
    q = NULL;
    while(ptr!=NULL)
    {
        r=q;
        q=ptr;
        ptr=ptr->link;
        q->link=r;
    }
    f=q;
    c=f;
    printf("linked list:\n");
    while(c!=NULL)
    {
        printf("Data: %d\n",c->data);
        c=c->link;
    }
    return 0;
}