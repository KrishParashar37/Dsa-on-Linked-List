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
   printf("Enter the elements \n");
   scanf("%d", &temp->data);
   temp->next = NULL;
   return temp;
}
// insert first node
void insert_at_first()
{

   struct node *temp;
   temp = createNode();
   if (head == NULL)
   {
      head = temp;
   }
   else
      temp->next = head;
   head = temp;
}
// display
void display()
{
   struct node *temp;
   if (head == NULL)
   {

      printf("list is empty\n");
   }
   else
      temp = head;
   while (temp != NULL)
   {
      printf("%d", temp->data);
      temp = temp->next;
   }
}
// insert at last node
void insert_at_last()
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
      p->next;
   }
}
int main()
{
   int n;
   while (1)
      ;
   {
      printf("1. insert at first node \n");
      printf("2. display\n");
      printf("3. insert at last node\n");
      printf(" enter your choice \n");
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
         insert_at_last();
         break;
      default:
         printf("invalid choice \n");
      }
   }
}
