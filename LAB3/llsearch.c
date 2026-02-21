#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
int main()
{
    struct node *f=NULL,*l,*c;
    int x,s,ctr=1,a=0;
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
    printf("Enter the value to be searched: ");
    scanf("%d",&s);
    c=f;
    while (c->link != NULL)
    {
        if( c->data == s )
        {
            printf("Element %d found at %d node: ",s,ctr);
            a++;
            break;
        }
        else 
        {
            ctr++;
            c=c->link;
        }
    }
    if(a == 0)
    {
        printf("Element not found in the list!");
    }
    return 0;
}
