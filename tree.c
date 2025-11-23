#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *left ,  *right;
};
struct node *root=NULL;
struct node* create()
{
    struct node *temp;
    temp=(struct node*)malloc(sizeof(struct node ));
    printf("enter the elemnts\n");
    scanf("%d",&temp->data);
    temp->left=NULL;
    temp->right=NULL;
    return temp;

}
void insert()
{
    struct node *temp;
    temp=create();
    if(root==NULL)
    {
        root=temp;
    }
    else
   {
    struct node *p, *cur;
    cur=root;
    while(cur!=NULL)
    {
        p=cur;
        if(temp->data>cur->data)
        {
            cur=cur->right;
        }
        else
        {
            cur=cur->left;
        }
    }
    if(temp->data>p->data)
    {
        p->left=temp;
    }
   }
}
struct node* insert2(struct node *root ,struct node *temp )
{
    if(root==NULL)
    {
        root=temp;
        return root ;
    }
    else 
    {
        if(temp->data>root->data)
        {
            root->left=insert2(root->left,temp);
        }
        return root;
    }
}
void inorder(struct node *root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d", root->data);
        inorder(root->right);
    }
}
int main()
{
    int n;
    struct node *temp;
    while(1)
    {
        printf(" 1 insert ()\n");
        printf("2 display ()\n");
        printf("3 insert using recursion ()\n");
        printf("enter the option \n");
        scanf("%d", &n);
        switch(n)
        {
            case 1: insert();
            break;
            case 2: inorder(root);
            break;

            case 3: temp=create();
            root=insert2(root, temp);
            default:printf("enter the valid option \n");
        }
    }
}