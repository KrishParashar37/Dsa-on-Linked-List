#include <stdio.h>
#include <stdlib.h>

// Node structure
struct node {
    int data;
    struct node *left, *right;
};

// Queue for level-order traversal
struct node* queue[100];
int front = 0, rear = 0;

// Create a new node
struct node* create(int data) {
    struct node* temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    temp->left = temp->right = NULL;
    return temp;
}

// Right view function
void rightView(struct node* root) {
    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }

    front = rear = 0; // Reset queue
    queue[rear++] = root;

    while (front < rear) {
        int n = rear - front;
        for (int i = 0; i < n; i++) {
            struct node* temp = queue[front++];
            if (i == n - 1) {
                printf("%d ", temp->data); // Last node of each level
            }
            if (temp->left) queue[rear++] = temp->left;
            if (temp->right) queue[rear++] = temp->right;
        }
    }
}

int main() {
    struct node* root = create(1);
    root->left = create(2);
    root->right = create(3);
    root->left->left = create(4);
    root->left->right = create(5);
    root->left->left->right = create(7);
    root->left->left->right->left = create(8);
    root->left->right->left = create(9);
    root->right->right = create(6);

    printf("Right View of Binary Tree: ");
    rightView(root);

    return 0;
}