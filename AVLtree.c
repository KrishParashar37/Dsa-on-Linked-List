#include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	int height;
	struct node *left,*right;
};
struct node *root=NULL;
struct node* create()
{	struct node *temp;
	temp=(struct node*)malloc(sizeof(struct node));
	printf("enter the element of tree\n");
	scanf("%d",&temp->data);
	temp->height=1;
	temp->left=NULL;
	temp->right=NULL;
	return temp;
}
int max(int a,int b)
{
	return (a>b)?a:b;
}
int get_height(struct node *root)
{
	if(root==NULL)
	{
		return 0;
	}
	return root->height;
}
int get_bal(struct node *root)
{
	return (get_height(root->left)-get_height(root->right));
}
struct node* right_rotation(struct node *root)
{		struct node *child,*childright;
		child=root->left;
		childright=child->right;
		child->right=root;
		root->left=childright;
		 root->height=1+max(get_height(root->left),get_height(root->right));
		  child->height=1+max(get_height(child->left),get_height(child->right));
}
struct node* left_rotation(struct node *root)
{		struct node *child,*childleft;
		child=root->right;
		childleft=child->left;
		child->left=root;
		root->right=childleft;
		root->height=1+max(get_height(root->left),get_height(root->right));
		child->height=1+max(get_height(child->left),get_height(child->right));
}
struct node* insert(struct node *root,struct node *temp)
{
	if(root==NULL)
	{	root=temp;
		return root;
	}
	else
	{
		if(temp->data>root->data)
		{
			root->right=insert(root->right,temp);
		}	
		else if(temp->data<root->data)
		{
			root->left=insert(root->left,temp);
		}
		 
	  root->height=1+max(get_height(root->left),get_height(root->right));
	  int bal_f=get_bal(root);
	  // ll
	  if(bal_f>1&&temp->data<root->left->data)
	  {
	  		return right_rotation(root);
	  }
	  // rr
	  if(bal_f<-1&&temp->data>root->right->data)
	  {
	  		return left_rotation(root);
	  }
	  // lr
	  if(bal_f>1&&temp->data>root->left->data)
	  {	
	  		root->left=left_rotation(root->left);
	  		return right_rotation(root);
	  }
	  if(bal_f<-1&&temp->data<root->right->data)
	  {
	  		root->right=right_rotation(root->right);
	  		return left_rotation(root);
	  }
		
		return root;
	}
}
void inorder(struct node *root)
{
	if(root!=NULL)
	{
		inorder(root->left);
		printf("%d ",root->data);
		inorder(root->right);
	}
}
int main()
{
	int n;
	struct node *temp;
	while(1)
	{
		printf("\n 1 insert()\n");
		printf("2 display()\n");
		printf("enter ur choice\n");
		scanf("%d",&n);
		switch(n)
		{	case 1: temp=create(); 
					root=insert(root,temp);
			break;
			case 2: inorder(root);
			break;
			default: printf("please enter valid choice\n");
		}
	}
}