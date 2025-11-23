#include<stdio.h>
#include<stdlib.h>
struct stack
{
    int data;
    struct stack *next;

};
struct stack *top=NULL;
void push()
{
    struct stack *temp;
    temp=(struct stack*)malloc(sizeof(struct stack));
    printf("enter the elements of stack \n");
    scanf("%d", &temp->data);
    temp->next=NULL;
    temp->next=top;
    top=temp;
}
void pop()
{
    if(top==NULL)
    {
        printf("stack is empty\n");
        return ;

    }
    else
    {
        struct stack *p;
        p=top;
        top=top->next;
        p->next=NULL;
        printf("deleted elements=%d",p->data);
        free(p);
    }
}
    void display()
    {

    }
    int main()
    {
        int n;
        while(1)
        {
            printf("\n 1 push()\n");
            printf("2 display ()\n");
            printf("3 pop ()\n");
            printf("enter the choice\n");
            scanf("%d", &n);
            switch(n)
            {
                case 1:push();
                break;
                case 2: display();
                break;
                case 3: pop();
                break;
                default:printf("invalid choice \n");
            }
        }
    }
