// Write a C Program to create a BST. Make a menu driven program for search, traverse(inorder, preorder and postorder)
#include <stdio.h>
#include <stdlib.h>
struct node
// definition of struct node using leftchild and right child pointers
{
    int data;
    struct node *leftchild;
    struct node *rightchild;
};
// function to create a new node
struct node *createNode(int value)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->leftchild = NULL;
    newNode->rightchild = NULL;
    return newNode;
}
// function to insert a new node in the BST
struct node *insert(struct node *root, int value)
{
    if (root == NULL)
    {
        return createNode(value);
    }

    if (value < root->data)
    {
        root->leftchild = insert(root->leftchild, value);
    }
    else if (value > root->data)
    {
        root->rightchild = insert(root->rightchild, value);
    }
    else
    {
        printf("Duplicate values are not allowed in BST!\n");
    }

    return root;
}
// function to search for a value in the BST
struct node *search(struct node *root, int key)
{
    if (root == NULL || root->data == key)
    {
        return root;
    }

    if (key < root->data)
    {
        return search(root->leftchild, key);
    }
    else
    {
        return search(root->rightchild, key);
    }
}
// Inorder Traversal: Left -> Root -> Right
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->leftchild);
        printf("%d ", root->data);
        inorder(root->rightchild);
    }
}
// Preorder Traversal: Root -> Left -> Right
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->leftchild);
        preorder(root->rightchild);
    }
}
// Postorder Traversal: Left -> Right -> Root
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->leftchild);
        postorder(root->rightchild);
        printf("%d ", root->data);
    }
}
// Function to free allocated memory
void freeTree(struct node *root)
{
    if (root != NULL)
    {
        freeTree(root->leftchild);
        freeTree(root->rightchild);
        free(root);
    }
}
int main()
{
    struct node *root = NULL;
    int choice, value;
    struct node *searchResult = NULL;

    while (1)
    {
        printf("\n====================================\n");
        printf("     BINARY SEARCH TREE MENU\n");
        printf("====================================\n");
        printf("1. Insert Node\n");
        printf("2. Search Node\n");
        printf("3. Inorder Traversal\n");
        printf("4. Preorder Traversal\n");
        printf("5. Postorder Traversal\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            root = insert(root, value);
            printf("Successfully inserted %d into the BST.\n", value);
            break;

        case 2:
            if (root == NULL)
            {
                printf("Tree is empty!\n");
            }
            else
            {
                printf("Enter value to search: ");
                scanf("%d", &value);
                searchResult = search(root, value);
                if (searchResult != NULL)
                {
                    printf("Element %d found in the BST.\n", value);
                }
                else
                {
                    printf("Element %d not found in the BST.\n", value);
                }
            }
            break;

        case 3:
            if (root == NULL)
            {
                printf("Tree is empty!\n");
            }
            else
            {
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
            }
            break;

        case 4:
            if (root == NULL)
            {
                printf("Tree is empty!\n");
            }
            else
            {
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
            }
            break;

        case 5:
            if (root == NULL)
            {
                printf("Tree is empty!\n");
            }
            else
            {
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
            }
            break;

        case 6:
            freeTree(root);
            printf("Exiting program. Memory cleared.\n");
            exit(0);

        default:
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}