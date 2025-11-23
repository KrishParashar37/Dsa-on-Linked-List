//implementation of linear queue using array
#include<stdio.h>
#define size 5
int q[size];
int r=-1,f=-1;
void insert()
{	int data;
	printf("enter the element\n");
	scanf("%d",&data);
	if((r+1)%size==f)
	{	printf("queue is full//overflow\n");
		return;
	}
	else if(r==-1&&f==-1)
	{	r=f=0;
		q[r]=data;
	}
	else
	{	
		r=(r+1)%size;
		q[r]=data;
	}
}
void display()
{
	if((r==-1&&f==-1))
	{
		printf(" queue is empty\n");
	}
	else
	{
		int i;
		i=f;
		while(1)
		{
			printf("%d= [%d]",q[i],i);
			if(i==r)
			{	break;
			}
			i=(i+1)%size;
		}
	}
}
void deletee()
{
	if((r==-1&&f==-1))
	{	printf(" queue is empty\n");
	}
	else
	{
		int data=q[f];
		printf("deleted element=%d",data);
		f=(f+1)%size;
	}
}
int main()
{	int n;
	while(1)
	{	printf("\n 1 insert()\n");
		printf(" 2 display()\n");
		printf(" 3 delete()\n");
		printf("enter the choice\n");
		scanf("%d",&n);
		switch(n)
		{	case 1: insert();
			break;
			case 2: display();
			break;
			case 3: deletee();
			break;
			default: printf("invalid choice\n");
		}
	}
}