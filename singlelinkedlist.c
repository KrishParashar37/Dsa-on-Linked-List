#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *next;

};
struct node *head=NULL;
struct node *creatNode()
{
	struct node *temp;
	temp=(struct node *)malloc(sizeof(struct node));
	printf("Enter the elements \n");
	scanf("%d", &temp->data);
	temp->next=NULL;
	return temp;
}
// insert at first node
void insert_at_first()
{
	struct node *temp;
	temp=creatNode();
	if(head==NULL)
	   
	{
		head = temp;
		 printf("Element inserted %d", head->data);

	}
	else{
		temp->next=head;
		head=temp;
		printf("Element inserted %d", temp->data);
	}
}
void display()
{
	struct node *temp;
	if(head==NULL)
	{
		printf("List is empty\n");

	}
	else{
		temp =temp->next; 
	}
	 
}

int main()
{
	int n;
	while(1)
	{
		printf("1. Insert at  first node \n");
		printf("2. Display\n");
		printf("3. Enter the your choice \n");
		scanf("%d", &n);
		switch(n)
		{
			case 1: insert_at_first();
			break;
			case 2: display();
			break;
			default:printf("invalid choice \n");
		}
	}
}
