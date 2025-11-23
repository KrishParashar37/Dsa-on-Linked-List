//Left View of tree 12478 
#include<stdio.h>
#include<stdlib.h>
//Node struct
struct node{
    int data;
    struct node *left, *right;

};
struct node *root=NULL;
struct node* queue[100];
int front=0, rear=0;
struct node *create(int data)
{
    struct node *temp;
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=data;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}
void leftView(struct node* root){
    if(root == NULL)
    {
        printf("tree  empty");
        return ;
    }
    queue[rear++]=root;
    while(front < rear){
        int n=rear-front;// to count total elemnts of level
        for(int i=0; i<n; i++)
        {
            struct node* temp=queue[front++];
            if(i==0)
            {
                printf("%d",temp->data);

            }
            if(temp->left!=NULL)
            {
                queue[rear++]=temp->left;
            }
            if(temp->right!=NULL)
            {
                queue[rear++]=temp->right;
            }
        }
    }
    

    }
    int main(){
        root=create(1);
        root->left=create(2);
        root->right=create(3);
        root->left->left=create(4);
        root->left->right=create(5);
        root->left->left->right=create(7);
        root->left->left->right->left=create(8);
        root->left->right->left=create(9);
        root->right->right=create(6);
        printf("Left View of Binary Tree:");
        leftView(root);
        return 0;
    }
