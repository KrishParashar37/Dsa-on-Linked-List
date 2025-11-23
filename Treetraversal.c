#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *root = NULL;
struct node *create(int data) {
    struct node *temp ;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

void in_order(struct node *root) {
    if (root != NULL) {
        in_order(root->left);
        printf("%d ", root->data);
        in_order(root->right);
    }
}

void pre_order(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        pre_order(root->left);
        pre_order(root->right);
    }
}

void post_order(struct node *root) {
    if (root != NULL) {
        post_order(root->left);
        post_order(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    root = create(1);
    root->left = create(2);
    root->right = create(3);
    root->left->left = create(4);
    root->left->right = create(5);
    root->left->left->right = create(7);
    root->left->left->right->left = create(8);
    root->left->right->left = create(9);
    root->right->right = create(6);

    printf("In-order: ");
    in_order(root);
    printf("\n");

    printf("Pre-order: ");
    pre_order(root);
    printf("\n");

    printf("Post-order: ");
    post_order(root);
    printf("\n");

    return 0;
}