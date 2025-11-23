 #include <stdio.h>
#include <stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head = NULL;
struct node *createNode()
{
	struct node *temp;
	temp = (struct node *)malloc(sizeof(struct node));
	printf("enter the element\n");
	scanf("%d", &temp->data);
	temp->next = NULL;
	return temp;
}
// Insert at first node
void insert_at_first()
{
	struct node *temp;
	temp = createNode();
	if (head == NULL)
	{
		head = temp;
	}
	else
	{
		temp->next = head;
		head = temp;
	}
}
//display
void display()
{
	struct node *temp;
	if (head == NULL)
	{
		printf("list is empty\n");
	}
	else
	{
		temp = head;
		while (temp != NULL)
		{
			printf("%d ", temp->data);
			temp = temp->next;
		}
	}
}
// insert at last node 
void insert_last()
{
	struct node *temp, *p;
	temp = createNode();
	if (head == NULL)
	{
		head = temp;
	}
	else
	{
		p = head;
		while (p->next != NULL)
		{
			p = p->next;
		}
		p->next = temp;
	}
}
// delete at first node 
void del_first()
{
	struct node *p;
	if (head == NULL)
	{
		printf("List Khali hai\n");
	}
	else if (head->next == NULL)
	{
		printf("deleted element =%d\n", head->data);

		free(head);
		head = NULL;
	}
	else
	{
		p = head;
		head = head->next;
		p->next = NULL;
		printf("deleted element=%d", p->data);
		free(p);
	}
}
// delete at last node

void del_last()
{
    struct node *temp,*prev;
    if(head== NULL)
    {
        printf("List khali hai");
        return;
    }

    if (head->next == NULL) {
        printf("Deleted element = %d\n", head->data);
        free(head);
        head = NULL;
       
    }
        temp = head;
    while (temp->next != NULL) {
        prev = temp;
        temp= temp->next;
    }
    printf("Deleted elemenets = %d \n", temp->data);
    prev->next=NULL;
    free(temp);





}
// delete at location 
int len()
{
	int count = 0;
	struct node  *temp =head;
	while(temp!=NULL)
	{
		count++;
		temp=temp->next;
	}
	return count;
}
// delete at any location
	void del_loc()
{	struct node *p,*q;
	if(head==NULL)
	{ printf("list khali hai");
	}
	else if(head->next==NULL)
	{	printf("deleted element=%d ",head->data);
		free(head);
		head=NULL;
	}
	else
	{	int n,loc;
		printf("enter the location to be delete element\n");
		scanf("%d",&loc);
		n=len();
		if(loc<1||loc>n)
		{	printf("Invalid location");
		}
		else if(loc==1)
		{	p=head;
			head=head->next;
			p->next=NULL;
			printf("deleted element=%d ",p->data);
			free(p);
		}
		else if(loc==n)
		{	p=head;
			while(p->next->next!=NULL)
			{p=p->next;
			}
			q=p->next;
			p->next=NULL;
			printf("deleted elemment=%d ",q->data);
			free(q);
		}
		else
		{
			p=head;
			for(int i=1;i<loc-1;i++)
			{
				p=p->next;
			}
			q=p->next;
			p->next=q->next;
			q->next=NULL;
			printf("deleted element=%d ",q->data);
			free(q);
		}
	}
}
// sorting list
void sorting()
{
	struct node* p, *q;
	int temp;
	p=head; q=head;
	while(p->next!=NULL)
	{
		q=p->next;
		while(q!=NULL)
		{
			if(q->data!=q->data)
			{
				if(p->data=q->data)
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

// reverse list
void rev()
{
	if(head==NULL)
	{
		printf("list is empty\n");
	}
	else
	{
		 struct node *prev, *cur, *temp;
		 temp = cur = head;
		 prev = NULL;
		 while(temp!= NULL)
		{
			temp = temp->next;
			cur->next=prev;
			prev=cur;
			cur=temp;
		}
		head = prev;
	}
}



int main()
{
	int n;
	while (1)
	{
		printf("  1 inesrt node at First\n");
		printf(" 2 display\n");
		printf(" 3 insert at Last\n");
		printf(" 4 delete at first node\n ");
        printf(" 5 delete at last node\n");
		printf("6. delete at any location \n ");
        printf("7 sorting\n");
		printf("8. reverse list\n");
		printf("  enter the your choice\n");
        
		scanf("%d", &n);
		switch (n)
		{
		case 1:
			insert_at_first();
			break;
		case 2:
			display();
			break;
		case 3:
			insert_last();
			break;
		case 4:
			del_first();
			break;
            case 5:
            del_last();
            break;
        case 6:
		del_loc();
		case 7:
		 sorting();
		case 8:
		rev();
         break; 
		default:
			printf("invalid choice\n");
		}
	}
}