#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *link;
};
int main ()
{
    struct Node *F=NULL,*L,*C;
    int x ;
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
    C=F;
    while(C!=NULL)
    {
        printf("Data : %d \n",C->data);
        C=C->link;
    }
    return 0;
}                                                  