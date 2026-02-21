#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *Head;
void insert(int value, int pos)
{
    struct node *new,*ptr;
    new->data=value;
    new->next=NULL;
    int count =1;
    if (pos==1)
    {
        new->next = Head;
        Head=new;
    }
    else
    {

    
    while(count < pos-1)
    {
        ptr = ptr->next;
        count++;
    }
    new->next=ptr->next;
    ptr->next=new;
    }
    ptr=Head;
    printf("circular linked list:\n");
    do
    {
        printf("Data: %d\n",ptr->data);
        ptr=ptr->next;
    }while(ptr!=Head);

}
void delete(int pos)
{ 
    struct node *temp,*ptr ;
    int count =1;
    if (pos==1)
    {
        temp = Head;
        Head =NULL;
        free(temp);
    }
    else {
    while(count < pos-1)
    {
        ptr = ptr->next;
        count++;
    }
    temp=ptr->next;
    ptr->next=temp->next;
    free(temp);
    }
    ptr=Head;
    printf("circular linked list:\n");
    do
    {
        printf("Data: %d\n",ptr->data);
        ptr=ptr->next;
    }while(ptr!=Head);
}
int main ()
{
    struct node *l,*c;
    int x,b,value,pos;
    char ch='y';
    while(ch=='y'|| ch=='Y')
    {
        printf("Enter the value: ");
        scanf("%d",&x);
        c = (struct node*)malloc(sizeof(struct node));
        c->data=x;
        c->next=NULL;
        if (Head==NULL)
        {
            Head=l=c;
        }
        else{
            l->next=c;
            l=c;
        }
        printf("want to add a new node(y/n): ");
        scanf("%s",&ch);
    }
    l->next=Head;

    printf("1.insert\n2.delete\n");
    printf("enter your choice:");
    scanf("%d",&b);

    
    switch (b)
    {
      case 1:
        printf("Enter the value to be inserted:");
        scanf("%d",&value);
        printf("enter the position at which you want to insert:");
        scanf("%d",&pos);
        insert(value,pos);
        break;
      case 2:
        printf("enter the position at which you want to delete:");
        scanf("%d",&pos);
        delete(pos);
        break;
      default:
        printf("invalid choice!");
        break;
    }
    

    return 0;
}