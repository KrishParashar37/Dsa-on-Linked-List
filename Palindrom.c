 #include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node* create(int data) {
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = NULL;
    return temp;
}

void checkPalindrome(struct node *head) {
    struct node *temp = head;
    int a[100], n = 0;

    while (temp != NULL) {
        a[n++] = temp->data;
        temp = temp->next;
    }

    int i = 0, j = n - 1;
    while (i <= j) {
        if (a[i] != a[j]) {
            printf("Not Palindrome\n");
            return;
        }
        i++;
        j--;
    }
    printf("Palindrome\n");
}

int main() {
    head = create(1);
    head->next = create(2);
    head->next->next = create(2);
    head->next->next->next = create(2);
    head->next->next->next->next = create(2);
    head->next->next->next->next->next = create(2);

    checkPalindrome(head);
    return 0;
}