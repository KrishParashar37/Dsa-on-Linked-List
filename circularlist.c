#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL;
struct node* create()
{ struct node *temp;
  temp=(struct node*)malloc(sizeof(struct node));
  printf("enter the node value\n");
  scanf("%d",&temp->data);
  temp->next=NULL;
  return temp;
}
void at_fisrt()
{ struct node *temp;
	temp=create();
	if(head==NULL)
	{ head=temp;
		head->next=head;
	}
	else
	{ struct node *p;
		p=head;
		while(p->next!=head)
		{ p=p->next;
		}
		temp->next=head;
		head=temp;
		p->next=head;
		
	}
}
void display()
{
	if(head==NULL)
	{ printf("list khali hai\n");
		return;
	}
	else
	{ struct node *temp;
		temp=head;
		do
		{  printf("%d ",temp->data);
			temp=temp->next;
		}while(temp!=head);
	}
}
int main()
{
	int n;
	while(1)
	{ printf("\n 1 insert at fist\n");
		printf("2 display\n");
		printf(" enter the your choice\n");
		scanf("%d",&n);
		switch(n)
		{	case 1: at_fisrt();
			break;
			case 2: display();
			break;
			default: printf("Invalid choice\n");
		}
	}
}