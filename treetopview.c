#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Node structure
struct node {
    int data;
    struct node *left, *right;
};

// Queue node with horizontal distance
struct QNode {
    struct node* treeNode;
    int hd;
};

// Create a new tree node
struct node* create(int data) {
    struct node* temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    temp->left = temp->right = NULL;
    return temp;
}

// Top view function
void topView(struct node* root) {
    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }

    // Queue for level order traversal
    struct QNode queue[MAX];
    int front = 0, rear = 0;

    // Map arrays to simulate horizontal distance to node mapping
    int hdMap[2 * MAX];  // Store node data
    int visited[2 * MAX] = {0};  // Flags for visited HDs
    int offset = MAX;  // To handle negative HDs

    // Initialize queue
    queue[rear++] = (struct QNode){root, 0};

    while (front < rear) {
        struct QNode curr = queue[front++];
        int hd = curr.hd;
        struct node* temp = curr.treeNode;

        // If this HD is not visited, it's part of the top view
        if (!visited[hd + offset]) {
            visited[hd + offset] = 1;
            hdMap[hd + offset] = temp->data;
        }

        if (temp->left)
            queue[rear++] = (struct QNode){temp->left, hd - 1};
        if (temp->right)
            queue[rear++] = (struct QNode){temp->right, hd + 1};
    }

    // Print top view from leftmost to rightmost HD
    for (int i = 0; i < 2 * MAX; i++) {
        if (visited[i])
            printf("%d ", hdMap[i]);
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

    printf("Top View of Binary Tree: ");
    topView(root);

    return 0;
}