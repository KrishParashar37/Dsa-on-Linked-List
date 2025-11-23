 #include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node* head=NULL;
struct node* CreateNode()
{
    struct node* temp;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("enter the element in the node:\n");
    scanf("%d",&temp->data);
    temp->next=NULL;
    return temp;
}
void InsertAtFirst()
{
    struct node* temp;
    temp=CreateNode();
    if(head==NULL)
    {
        head=temp;
        printf("inserted element is %d\n",temp->data);
    }
    else
    {
        temp->next=head;
        head=temp;
        printf("inserted element is %d\n",temp->data);
    }
}
void display()
{
    struct node* temp;
    temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
void sorting()
{
    struct node* p,*q;
    int temp;
    p=head;q=head;
    while(p->next!=NULL)
    {
        q=p->next;
        while(q!=NULL)
        {
            if(p->data!=q->data)
            {
                if(p->data>q->data)
                {
                    temp=p->data;
                    p->data=q->data;
                    q->data=temp;
                }
            }
            q=q->next;
        }
        p=p->next;
    }
}
int main()
{
    int i;
    for(i=1;i<7;i++)
    {
        InsertAtFirst();
    }
    printf("linked list before sorting\n");
    display();
    sorting();
    printf("linked list after sorting\n");
    display();

    return 0;
}