#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *Head;
void insert(value,pos)
{
    struct node *new,*ptr ;
    new->data=value;
    new->next=NULL;
    int count =1;
    while(count < pos-1)
    {
        ptr = ptr->next;
        count++;
    }
    new->next=ptr->next;
    ptr->next=new;

}
void delete(pos)
{ 
    struct node *temp,*ptr ;
    int count =1;
    while(count < pos-1)
    {
        ptr = ptr->next;
        count++;
    }
    temp=ptr->next;
    ptr->next=temp->next;
    free(temp);
}
int main ()
{
    struct node *l,*c;
    int x,a,value,pos,b;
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

    printf("1.insert\n.2.delete\n3.exit\n");
    printf("enter your choice:");
    scanf("%d",a);
    while (b)
    {
    switch (a)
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
    case 3:
      b=0; 
    default:
     printf("invalid choice!");
    }
    }
    c=Head;
    printf("double linked list:\n");
    do
    {
        printf("Data: %d\n",c->data);
        c=c->next;
    }while(c!=Head);

    return 0;
}