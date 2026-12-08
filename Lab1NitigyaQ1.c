#include <stdio.h>

// Function prototype using pointers (call by address)
void readAndCompare(int *num1, int *num2);

int main()
{
    int a, b;

    // Passing the addresses of variables 'a' and 'b'
    readAndCompare(&a, &b);

    return 0;
}

// Function definition that receives memory addresses
void readAndCompare(int *num1, int *num2)
{
    printf("Enter the first number: ");
    scanf("%d", num1); // Storing input directly into the caller's memory address

    printf("Enter the second number: ");
    scanf("%d", num2);

    printf("\n--- Comparison Result ---\n");
    if (*num1 > *num2)
    {
        printf("%d is greater than %d.\n", *num1, *num2);
    }
    else if (*num2 > *num1)
    {
        printf("%d is greater than %d.\n", *num2, *num1);
    }
    else
    {
        printf("Both numbers are equal (%d = %d).\n", *num1, *num2);
    }
}