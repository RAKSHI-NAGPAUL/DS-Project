#include <stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node{
    int down;
    int right;
    struct Node *next;
    struct Node *pre;
};

struct Node *head=NULL;
struct Node *tail=NULL;

void push(int down,int right)
{
    struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->down=down;
    newnode->right=right;
    newnode->next=head;
    newnode->pre=NULL;
    if(head==NULL)
    {
        tail=newnode;
    }
    else
    head->pre=newnode;
    head=newnode;
}
void display(struct Node *temp)
{
    if(temp==NULL)
    return;
    
    display(temp->next);
    printf("(%d,%d)",temp->down,temp->right);
}
int main()
{
    int a,b,i,j;
    printf("Enater a:");
    scanf("%d",&a);
    printf("Enater b:");
    scanf("%d",&b);
    int arr[a][b];
    for(i=0;i<a;i++)
    {
        for(j=0;j<b;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int down=0,right=0,c=0;
    for(i=0;i<a;i++)
    {
        if(c==b && i<a)
        {
            c--;
        }
        for(j=c;j<b;j++)
        {
            if(arr[i][j]==0)
            {
                right=c;
                push(down,right);
                c++;
            }
            else
            {
            c--;
            break;
            }
        }
        down=down+1;
        
    }
    display(head);
    
}
