// Write a menu - driven program on a circular double linked list to perform the following operation : -
// Insert at the beginning.Insert at any given position
// Delete any given data
// Find if there are any duplicate elements present or not,
// and if found, then delete it.Swap the largest number with the smallest numberHere is a menu-driven program in C that implements a circular doubly linked list with the specified operations:
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;

// Function to create a new node
struct Node *createNode(int data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = newNode;
    newNode->prev = newNode;
    return newNode;
}

// Helper function to get length of list
int getLength()
{
    if (head == NULL)
        return 0;
    int count = 0;
    struct Node *temp = head;
    do
    {
        count++;
        temp = temp->next;
    } while (temp != head);
    return count;
}

// Display the list
void display()
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    printf("List: ");
    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}

// 1. Insert at the Beginning
void insertAtBeginning(int val)
{
    struct Node *newNode = createNode(val);
    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        struct Node *last = head->prev;
        newNode->next = head;
        newNode->prev = last;
        head->prev = newNode;
        last->next = newNode;
        head = newNode;
    }
    printf("Inserted %d at the beginning.\n", val);
}

// 2. Insert at Any Given Position (1-indexed)
void insertAtPosition(int val, int pos)
{
    int len = getLength();
    if (pos < 1 || pos > len + 1)
    {
        printf("Invalid position! Current size is %d.\n", len);
        return;
    }

    if (pos == 1)
    {
        insertAtBeginning(val);
        return;
    }

    struct Node *newNode = createNode(val);
    struct Node *temp = head;
    for (int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next->prev = newNode;
    temp->next = newNode;
    printf("Inserted %d at position %d.\n", val, pos);
}

// Internal helper to delete a given node pointer
void deleteNode(struct Node *del)
{
    if (head == NULL || del == NULL)
        return;

    // Single node case
    if (del->next == del && del->prev == del)
    {
        head = NULL;
        free(del);
        return;
    }

    // Updating head if head is being deleted
    if (del == head)
    {
        head = head->next;
    }

    del->prev->next = del->next;
    del->next->prev = del->prev;
    free(del);
}

// 3. Delete Any Given Data
void deleteByData(int key)
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    struct Node *temp = head;
    struct Node *target = NULL;

    do
    {
        if (temp->data == key)
        {
            target = temp;
            break;
        }
        temp = temp->next;
    } while (temp != head);

    if (target != NULL)
    {
        deleteNode(target);
        printf("Deleted node with data %d.\n", key);
    }
    else
    {
        printf("Data %d not found in the list.\n", key);
    }
}

// 4. Find and Delete Duplicate Elements
void deleteDuplicates()
{
    if (head == NULL || head->next == head)
    {
        printf("No duplicates present.\n");
        return;
    }

    struct Node *current = head;
    int foundDuplicate = 0;

    do
    {
        struct Node *runner = current->next;
        while (runner != head)
        {
            struct Node *nextNode = runner->next;
            if (runner->data == current->data)
            {
                foundDuplicate = 1;
                printf("Duplicate %d found and deleted.\n", runner->data);
                deleteNode(runner);
            }
            runner = nextNode;
        }
        current = current->next;
    } while (current != head && current->next != head);

    if (!foundDuplicate)
    {
        printf("No duplicate elements found.\n");
    }
}

// 5. Swap Largest Number with Smallest Number
void swapLargestAndSmallest()
{
    if (head == NULL || head->next == head)
    {
        printf("List needs at least two elements to perform a swap.\n");
        return;
    }

    struct Node *minNode = head;
    struct Node *maxNode = head;
    struct Node *temp = head->next;

    do
    {
        if (temp->data < minNode->data)
        {
            minNode = temp;
        }
        if (temp->data > maxNode->data)
        {
            maxNode = temp;
        }
        temp = temp->next;
    } while (temp != head);

    if (minNode == maxNode)
    {
        printf("All elements are identical. No swap needed.\n");
        return;
    }

    // Swap data values
    int tempVal = minNode->data;
    minNode->data = maxNode->data;
    maxNode->data = tempVal;

    printf("Swapped largest (%d) with smallest (%d).\n", minNode->data, maxNode->data);
}

int main()
{
    int choice, val, pos;

    while (1)
    {
        printf("\n=== CIRCULAR DOUBLY LINKED LIST MENU ===\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at Any Position\n");
        printf("3. Delete Given Data\n");
        printf("4. Find and Delete Duplicate Elements\n");
        printf("5. Swap Largest with Smallest Number\n");
        printf("6. Display List\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &val);
            insertAtBeginning(val);
            break;
        case 2:
            printf("Enter value to insert: ");
            scanf("%d", &val);
            printf("Enter position: ");
            scanf("%d", &pos);
            insertAtPosition(val, pos);
            break;
        case 3:
            printf("Enter data to delete: ");
            scanf("%d", &val);
            deleteByData(val);
            break;
        case 4:
            deleteDuplicates();
            break;
        case 5:
            swapLargestAndSmallest();
            break;
        case 6:
            display();
            break;
        case 7:
            exit(0);
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}