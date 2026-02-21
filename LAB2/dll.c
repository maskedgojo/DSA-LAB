#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
int main ()
{
    struct node *f=NULL,*l,*c;
    int x;
    char ch='y';
    while(ch=='y'|| ch=='Y')
    {
        printf("Enter the value: ");
        scanf("%d",&x);
        c = (struct node*)malloc(sizeof(struct node));
        c->data=x;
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
        printf("Data: %d\n",c->data);
        c=c->next;
    }
    c=l;
    printf("double linked list:\n");
    while(c!=NULL)
    {
        printf("Data: %d\n",c->data);
        c=c->prev;
    }
    return 0;
}