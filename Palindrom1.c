 #include<stdio.h>
 #include<stdlib.h>

 struct node
 {
    int data;
    struct node *next;
 };
 struct node *head=NULL;
 struct node* create(int data)
 {
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    return temp;

 }
 // remove duplicate elements 
 void remove_Duplicate(struct node *head)
 {
    struct node *p = head;
    while(p!=NULL && p-> next !=NULL);
    if(p-> data ==p-> next-> data)
  {
      struct node *dup=p->next;
      p->next =p-> next->next;
      free(dup);
  
  }else{
    p=p->next;
  }

 }
void display(struct node *head)
{
    while(head != NULL)
    {
        printf("%d", head->data);
        head=head->next;

    }
    printf("\n");
}
int main()
{
    struct node *head = create(10);

    head->next=create(20);

    head->next->next=create(30);

    head->next->next->next=create(40);

    head->next->next->next->next=create(50);
    
    head->next->next->next->next->next=create(60);

    printf("Original list:\n");
    display(head);
    remove_Duplicate(head);
    printf("After removing duplicates\n");
    display(head);
    return 0;
}
