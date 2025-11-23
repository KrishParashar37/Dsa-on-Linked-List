 #include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next, *prev;
};

struct node *head = NULL;

// Create a new node
struct node* createNode() {
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    printf("Enter the element: ");
    scanf("%d", &temp->data);
    temp->next = NULL;
    temp->prev = NULL;
    return temp;
}

// Insert at beginning
void insert_at_first() {
    struct node *temp = createNode();
    if (head == NULL) {
        head = temp;
    } else {
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}

// Insert at end
void insert_at_last() {
    struct node *temp = createNode(), *p;
    if (head == NULL) {
        head = temp;
    } else {
        p = head;
        while (p->next != NULL)
            p = p->next;
        p->next = temp;
        temp->prev = p;
    }
}

// Display list
void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
    } else {
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

// Delete first node
void delete_at_first() {
    struct node *p;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    p = head;
    head = head->next;
    if (head != NULL)
        head->prev = NULL;
    printf("Deleted element = %d\n", p->data);
    free(p);
}

// Delete last node
void delete_at_last() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->next == NULL) {
        printf("Deleted element = %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    printf("Deleted element = %d\n", temp->data);
    temp->prev->next = NULL;
    free(temp);
}

// Get length of list
int len() {
    int count = 0;
    struct node *temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

// Insert at any location
void insert_at_loc() {
    struct node *temp = createNode(), *p;
    int loc, n = len();

    printf("Enter the location to insert: ");
    scanf("%d", &loc);

    if (loc < 1 || loc > n + 1) {
        printf("Invalid location\n");
        free(temp);
        return;
    }

    if (loc == 1) {
        temp->next = head;
        if (head != NULL)
            head->prev = temp;
        head = temp;
    } else {
        p = head;
        for (int i = 1; i < loc - 1; i++)
            p = p->next;
        temp->next = p->next;
        temp->prev = p;
        if (p->next != NULL)
            p->next->prev = temp;
        p->next = temp;
    }
}

// Delete at any location
void del_loc() {
    struct node *p;
    int loc, n = len();

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Enter the location to delete: ");
    scanf("%d", &loc);

    if (loc < 1 || loc > n) {
        printf("Invalid location\n");
        return;
    }

    if (loc == 1) {
        p = head;
        head = head->next;
        if (head != NULL)
            head->prev = NULL;
        printf("Deleted element = %d\n", p->data);
        free(p);
    } else {
        p = head;
        for (int i = 1; i < loc; i++)
            p = p->next;
        p->prev->next = p->next;
        if (p->next != NULL)
            p->next->prev = p->prev;
        printf("Deleted element = %d\n", p->data);
        free(p);
    }
}

// Reverse the list
void rev() {
    struct node *temp = NULL, *current = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    while (current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    if (temp != NULL)
        head = temp->prev;
}

// Sort the list
void sort_list() {
    struct node *p, *q;
    int temp;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    for (p = head; p->next != NULL; p = p->next) {
        for (q = p->next; q != NULL; q = q->next) {
            if (p->data > q->data) {
                temp = p->data;
                p->data = q->data;
                q->data = temp;
            }
        }
    }

    printf("List sorted successfully\n");
}

// Main menu
int main() {
    int n;
    while (1) {
        printf("\n1. Insert at first\n");
        printf("2. Display\n");
        printf("3. Insert at last\n");
        printf("4. Delete at first\n");
        printf("5. Delete at last\n");
        printf("6. Insert at any location\n");
        printf("7. Delete at location\n");
        printf("8. Reverse\n");
        printf("9. Sort list\n");
        printf("Enter your choice: ");
        scanf("%d", &n);

        switch (n) {
            case 1: insert_at_first(); break;
            case 2: display(); break;
            case 3: insert_at_last(); break;
            case 4: delete_at_first(); break;
            case 5: delete_at_last(); break;
            case 6: insert_at_loc(); break;
            case 7: del_loc(); break;
            case 8: rev(); break;
            case 9: sort_list(); break;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}