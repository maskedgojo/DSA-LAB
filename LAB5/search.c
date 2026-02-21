#include<stdio.h>
#include <stdlib.h>
struct Node
{
    int data ;
    struct Node *link;
};
int main()
{
    struct Node *F=NULL,*L,*C;
    int x,k,ctr=1,a=0;
    char ch='Y';
    while(ch == 'Y'|| ch =='y')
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

    printf("Enter the value to be searched: ");
    scanf("%d",&k);
    C=F;
    while (C->link != NULL)
    {
        if( C->data == k )
        {
            printf("Element %d found at %d node: ",k,ctr);
            a++;
            break;
        }
        else 
        {
            ctr++;
            C=C->link;
        }
    }
    if(a == 0)
    {
        printf("Element not found in the list!");
    }
    return 0;
}