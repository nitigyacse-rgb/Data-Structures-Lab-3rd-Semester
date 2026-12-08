#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// 1. Insert at Beginning
void insertBeginning()
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter data: ");
    scanf("%d", &newNode->data);

    newNode->next = head;
    head = newNode;

    printf("Node inserted at beginning.\n");
}

// 2. Insert at End
void insertEnd()
{
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter data: ");
    scanf("%d", &newNode->data);

    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    printf("Node inserted at end.\n");
}

// 3. Traverse
void traverse()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// 4. Insert at any given position
void insertAtPosition()
{
    struct Node *newNode, *temp;
    int position, i;

    printf("Enter position: ");
    scanf("%d", &position);

    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter data: ");
    scanf("%d", &newNode->data);

    // Insert at beginning
    if (position == 1)
    {
        newNode->next = head;
        head = newNode;
        printf("Node inserted successfully.\n");
        return;
    }

    temp = head;

    // Move to node before required position
    for (i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid position.\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    printf("Node inserted successfully.\n");
}

// 5. Insert after any given data
void insertAfterData()
{
    struct Node *newNode, *temp;
    int data;

    printf("Enter data after which you want to insert: ");
    scanf("%d", &data);

    temp = head;

    while (temp != NULL && temp->data != data)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Data not found.\n");
        return;
    }

    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter new data: ");
    scanf("%d", &newNode->data);

    newNode->next = temp->next;
    temp->next = newNode;

    printf("Node inserted successfully.\n");
}

// 6. Delete the 1st node
void deleteFirst()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;
    head = head->next;

    free(temp);

    printf("First node deleted successfully.\n");
}

// 7. Delete the last node
void deleteLast()
{
    struct Node *temp, *prev;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    // Only one node
    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        printf("Last node deleted successfully.\n");
        return;
    }

    temp = head;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;
    free(temp);

    printf("Last node deleted successfully.\n");
}

// 8. Delete any given data
void deleteData()
{
    struct Node *temp, *prev;
    int data;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter data to delete: ");
    scanf("%d", &data);

    // If first node contains the data
    if (head->data == data)
    {
        temp = head;
        head = head->next;
        free(temp);

        printf("Data deleted successfully.\n");
        return;
    }

    temp = head;

    while (temp != NULL && temp->data != data)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Data not found.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Data deleted successfully.\n");
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n========== SINGLY LINKED LIST ==========\n");

        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Traverse\n");
        printf("4. Insert at Any Given Position\n");
        printf("5. Insert After Any Given Data\n");
        printf("6. Delete the 1st Node\n");
        printf("7. Delete the Last Node\n");
        printf("8. Delete Any Given Data\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insertBeginning();
            break;

        case 2:
            insertEnd();
            break;

        case 3:
            traverse();
            break;

        case 4:
            insertAtPosition();
            break;

        case 5:
            insertAfterData();
            break;

        case 6:
            deleteFirst();
            break;

        case 7:
            deleteLast();
            break;

        case 8:
            deleteData();
            break;

        case 9:
            printf("Exiting program...\n");
            exit(0);

        default:
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}