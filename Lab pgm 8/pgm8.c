#include <stdio.h>
#include <stdlib.h>

typedef struct BST
{
    int data;
    struct BST *left;
    struct BST *right;
} node;

node *create()
{
    node *temp;
    printf("\nEnter data: ");
    temp = (node *)malloc(sizeof(node));
    scanf("%d", &temp->data);
    temp->left = temp->right = NULL;
    return temp;
}

void insert(node *root, node *temp)
{
    if (temp->data < root->data)
    {
        if (root->left != NULL)
            insert(root->left, temp);
        else
            root->left = temp;
    }
    if (temp->data > root->data)
    {
        if (root->right != NULL)
            insert(root->right, temp);
        else
            root->right = temp;
    }
}

void inorder(node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    int choice;
    node *root = NULL, *temp;

    do
    {
        printf("\n----- Binary Tree Menu -----");
        printf("\n1. Insert a node");
        printf("\n2. Inorder traversal");
        printf("\n3. Preorder traversal");
        printf("\n4. Postorder traversal");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            temp = create();
            if (root == NULL)
                root = temp;
            else
                insert(root, temp);
            break;

        case 2:
            if (root == NULL)
                printf("\nTree is empty.\n");
            else
            {
                printf("\nInorder Traversal: ");
                inorder(root);
                printf("\n");
            }
            break;

        case 3:
            if (root == NULL)
                printf("\nTree is empty.\n");
            else
            {
                printf("\nPreorder Traversal: ");
                preorder(root);
                printf("\n");
            }
            break;

        case 4:
            if (root == NULL)
                printf("\nTree is empty.\n");
            else
            {
                printf("\nPostorder Traversal: ");
                postorder(root);
                printf("\n");
            }
            break;

        case 5:
            printf("\nExiting...\n");
            break;

        default:
            printf("\nInvalid choice, try again.\n");
        }
    } while (choice != 5);

    return 0;
}
