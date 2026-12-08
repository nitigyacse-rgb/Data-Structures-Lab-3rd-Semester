// Q1
// WAP write a menu driven program to perform the following operations of a stack using array by using suitable user defined
// fuctions for each operation case.
// check if the stack is empty
// display contents of stack
// push
// pop
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int stack[MAX];
int top = -1;

// Function to check if stack is empty
int isEmpty()
{
    if (top == -1)
        return 1;
    else
        return 0;
}

// Function to check if stack is full
int isFull()
{
    if (top == MAX - 1)
        return 1;
    else
        return 0;
}

// Function to push an element onto the stack
void push(int value)
{
    if (isFull())
    {
        printf("Stack Overflow! Cannot push %d\n", value);
    }
    else
    {
        top++;
        stack[top] = value;
        printf("%d pushed onto the stack successfully.\n", value);
    }
}

// Function to pop an element from the stack
void pop()
{
    if (isEmpty())
    {
        printf("Stack Underflow! Cannot pop from empty stack.\n");
    }
    else
    {
        printf("Popped element: %d\n", stack[top]);
        top--;
    }
}

// Function to display stack contents
void display()
{
    if (isEmpty())
    {
        printf("Stack is empty!\n");
    }
    else
    {
        printf("Stack contents (top to bottom):\n");
        for (int i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

int main()
{
    int choice, val;

    while (1)
    {
        printf("\n--- STACK MENU ---\n");
        printf("1. Check if stack is empty\n");
        printf("2. Display the contents of stack\n");
        printf("3. Push\n");
        printf("4. Pop\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            if (isEmpty())
                printf("The stack is EMPTY.\n");
            else
                printf("The stack is NOT empty.\n");
            break;
        case 2:
            display();
            break;
        case 3:
            printf("Enter value to push: ");
            scanf("%d", &val);
            push(val);
            break;
        case 4:
            pop();
            break;
        case 5:
            printf("Exiting program.\n");
            exit(0);
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}