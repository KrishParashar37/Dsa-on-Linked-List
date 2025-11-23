#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *left, *right;
};
struct node *root = NULL;
struct node *create()
{
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("enter the element\n");
    scanf("%d", &temp->data);
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}
void insert()
{
    struct node *temp;
    temp = create();
    if (root == NULL)
    {
        root = temp;
    }
    else
    {
        struct node *p, *cur;
        cur = root;
        while (cur != NULL)
        {
            p = cur;
            if (temp->data > cur->data)
            {
                cur = cur->right;
            }
            else
            {
                cur = cur->left;
            }
        }
        if (temp->data > p->data)
        {
            p->right = temp;
        }
        else
        {
            p->left = temp;
        }
    }
}
struct node *insert2(struct node *root, struct node *temp)
{
    if (root == NULL)
    {
        root = temp;
        return root;
    }
    else
    {
        if (temp->data > root->data)
        {
            root->right = insert2(root->right, temp);
        }
        else
        {
            root->left = insert2(root->left, temp);
        }
        return root;
    }
}
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
struct node *min(struct node *temp)
{
    while (temp->left != NULL)
    {
        temp = temp->left;
    }
    return temp;
}
struct node *deletee(struct node *root, int data)
{
    if (root == NULL)
    {
        printf("tree is empty\n");
        return root;
    }
    else
    {
        if (data > root->data)
        {
            root->right = deletee(root->right, data);
        }
        else if (data < root->data)
        {
            root->left == deletee(root->left, data);
        }
        else if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }
        else if (root->right == NULL)
        {
            struct node *temp;
            temp = root->left;
            free(root);
            return temp;
        }
        else
        {
            struct node *temp;
            temp = min(root->right);
            root->data = temp->data;
            root->right = deletee(root->right, temp->data);
        }
        return root;
    }
}

int main()
{
    int n,data;
    struct node *temp;
    while (1)
    {
        printf("\n1 insert()\n");
        printf("2 display()\n");
        printf("3 insert using recursion()\n");
        printf("4 delete node\n");
        printf("enter the option\n");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            insert();
            break;
        case 2:
            inorder(root);
            break;

        case 3:
            temp = create();
            root = insert2(root, temp);
        case 4:
            printf("enter elemnte to delete\n");
            scanf("%d", &data);
            root = deletee(root, data);
            break;
        default:
            printf("enter the valid option\n");
        }
    }
}