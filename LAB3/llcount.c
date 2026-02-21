#include<stdio.h>
#include<stdlib.h>
struct node{
    int value;
    struct node *link;
};
int main()
{
    struct node *f=NULL,*l,*c;
    int x,ctr=0;
    char ch = 'y';
    while(ch=='y'|| ch=='Y')
    {
        printf("Enter the value: ");
        scanf("%d",&x);
        c = (struct node*)malloc(sizeof(struct node));
        c->value=x;
        c->link=NULL;
        if (f==NULL)
        {
            f=l=c;
        }
        else{
            l->link=c;
            l=c;
        }
        ctr ++;
        printf("Want to add a new node(y/n): ");
        scanf("%s",&ch);
    }
    printf("number of nodes present in the linked list are: %d",ctr);
    return 0;
}