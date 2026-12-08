#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

typedef struct
{
    Node *front;
    Node *rear;
} CircularQueueList;

// Initialize the queue
void initListQueue(CircularQueueList *q)
{
    q->front = NULL;
    q->rear = NULL;
}

// Check if queue is empty
bool isEmptyList(CircularQueueList *q)
{
    return (q->front == NULL);
}

// Insert an element
void enqueueList(CircularQueueList *q, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    if (!newNode)
    {
        printf("Memory allocation failed!\n");
        return;
    }
    newNode->data = value;

    if (isEmptyList(q))
    {
        q->front = newNode;
        q->rear = newNode;
        newNode->next = q->front; // Circular link
    }
    else
    {
        q->rear->next = newNode;
        q->rear = newNode;
        q->rear->next = q->front; // Maintain circular link
    }
    printf("Enqueued (Linked List): %d\n", value);
}

// Remove an element
int dequeueList(CircularQueueList *q)
{
    if (isEmptyList(q))
    {
        printf("Linked List Queue is Empty!\n");
        return -1;
    }

    int value;
    if (q->front == q->rear)
    {
        // Single node remaining
        value = q->front->data;
        free(q->front);
        q->front = NULL;
        q->rear = NULL;
    }
    else
    {
        Node *temp = q->front;
        value = temp->data;
        q->front = q->front->next;
        q->rear->next = q->front; // Update rear pointer to new front
        free(temp);
    }
    return value;
}

// Display elements
void displayListQueue(CircularQueueList *q)
{
    if (isEmptyList(q))
    {
        printf("Linked List Queue is Empty!\n");
        return;
    }

    Node *temp = q->front;
    printf("Linked List Queue: ");
    do
    {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != q->front);
    printf("\n");
}

int main()
{
    CircularQueueList q;
    initListQueue(&q);

    printf("--- LINKED LIST IMPLEMENTATION ---\n");
    enqueueList(&q, 100);
    enqueueList(&q, 200);
    enqueueList(&q, 300);

    displayListQueue(&q);

    printf("Dequeued: %d\n", dequeueList(&q));
    displayListQueue(&q);

    enqueueList(&q, 400);
    enqueueList(&q, 500);
    displayListQueue(&q);

    // Clean up remaining nodes
    while (!isEmptyList(&q))
    {
        dequeueList(&q);
    }

    return 0;
}