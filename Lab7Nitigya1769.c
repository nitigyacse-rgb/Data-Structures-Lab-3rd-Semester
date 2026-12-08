#include <stdio.h>
#include <stdbool.h>

#define SIZE 5

typedef struct
{
    int items[SIZE];
    int front;
    int rear;
} CircularQueueArray;

// Initialize the circular queue
void initArrayQueue(CircularQueueArray *q)
{
    q->front = -1;
    q->rear = -1;
}

// Check if queue is full
bool isFullArray(CircularQueueArray *q)
{
    return (q->front == (q->rear + 1) % SIZE);
}

// Check if queue is empty
bool isEmptyArray(CircularQueueArray *q)
{
    return (q->front == -1);
}

// Insert an element
void enqueueArray(CircularQueueArray *q, int value)
{
    if (isFullArray(q))
    {
        printf("Array Queue is Full!\n");
        return;
    }
    if (isEmptyArray(q))
    {
        q->front = 0;
    }
    q->rear = (q->rear + 1) % SIZE;
    q->items[q->rear] = value;
    printf("Enqueued (Array): %d\n", value);
}

// Remove an element
int dequeueArray(CircularQueueArray *q)
{
    if (isEmptyArray(q))
    {
        printf("Array Queue is Empty!\n");
        return -1;
    }
    int value = q->items[q->front];
    if (q->front == q->rear)
    {
        // Queue becomes empty after this dequeue
        q->front = -1;
        q->rear = -1;
    }
    else
    {
        q->front = (q->front + 1) % SIZE;
    }
    return value;
}

// Display elements
void displayArrayQueue(CircularQueueArray *q)
{
    if (isEmptyArray(q))
    {
        printf("Array Queue is Empty!\n");
        return;
    }
    printf("Array Queue: ");
    int i = q->front;
    while (true)
    {
        printf("%d ", q->items[i]);
        if (i == q->rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main()
{
    CircularQueueArray q;
    initArrayQueue(&q);

    printf("--- ARRAY IMPLEMENTATION ---\n");
    enqueueArray(&q, 10);
    enqueueArray(&q, 20);
    enqueueArray(&q, 30);
    enqueueArray(&q, 40);
    enqueueArray(&q, 50);

    displayArrayQueue(&q);

    printf("Dequeued: %d\n", dequeueArray(&q));
    printf("Dequeued: %d\n", dequeueArray(&q));

    displayArrayQueue(&q);

    enqueueArray(&q, 60);
    enqueueArray(&q, 70);

    displayArrayQueue(&q);

    return 0;
}