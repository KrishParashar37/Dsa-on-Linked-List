 #include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	struct node *next;
};
struct node *head=NULL;
struct node* createNode()
{  struct node *temp;
	temp=(struct node*)malloc(sizeof(struct node));
	printf("enter the element\n");
	scanf("%d",&temp->data);
	temp->next=NULL;
	return temp;
}
void insert_at_first() 
{	struct node *temp;
	temp=createNode();
	if(head==NULL)
	{	head=temp;
	}
	else
	{	temp->next=head;
		head=temp;
	}
}
void display()
{ struct node *temp;
	if(head==NULL)
	{	printf("list is empty\n");
	}
	else
	{ temp=head;
		while(temp!=NULL)
		{	printf("%d ",temp->data);
			temp=temp->next;
		}
	}
}
int main()
{ int n;
	while(1)
	{	printf("\n 1 inesrt node at First\n");
		printf(" 2 display\n");
		printf("enter the your choice\n");
		scanf("%d",&n);
		switch(n)
		{	case 1: insert_at_first();
			break;
			case 2:	display();
			break;
			default:printf("invalid choice\n");
		}
	}
}