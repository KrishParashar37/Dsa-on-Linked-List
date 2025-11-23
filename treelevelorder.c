// level order traversing on Binary Tree
#include<stdio.h>
#include<stdlib.h>
#define size 100
struct node
{ int data;
	struct node *left,*right;
};
struct node *root=NULL;
struct node *queue[size];
int r=0,f=0;
struct node *create(int data)
{	struct node *temp;
	temp=(struct node*)malloc(sizeof(struct node));
	temp->data=data;
	temp->left=NULL;
	temp->right=NULL;
	return temp;
}
void levelorder(struct node *root)
{	if(root==NULL)
	{ printf(" tree empty\n");
		return;
	}
	else
	{		queue[r++]=root;
			while(f<r)
			{	struct node *temp=queue[f++];
				printf("%d ",temp->data);
				if(temp->left!=NULL)
				{
				queue[r++]=temp->left;
				}
				if(temp->right!=NULL)
				{ queue[r++]=temp->right;
				}
			}
	}
}
int main()
{	root=create(1);
	root->left=create(2);
	root->right=create(3);
	root->left->left=create(4);
	root->left->right=create(5);
	levelorder(root);
	
}