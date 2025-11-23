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
//insert at first node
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

//delet at last node 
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


    
int main()
{
	int n;
	while (1)
	{
		printf(" \n 1 inesrt node at First\n");
		printf(" 2 display\n");
		printf(" 3 insert at Last\n");
		printf(" 4 delete at first node\n ");
        printf(" 5 delete at last node\n");
        printf(" 6 Insert node in any position \n");
	    printf(" enter the your choice\n");
        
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
           at_loc();
           break; 

		default:
			printf("invalid choice\n");
		}
	}
}
  