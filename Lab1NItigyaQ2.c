#include <stdio.h>
#include <stdlib.h>

// Function to check if a number is prime
int isPrime(int num)
{
    if (num <= 1)
    {
        return 0; // 0 and 1 are not prime numbers
    }
    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            return 0; // Found a factor, so it's not prime
        }
    }
    return 1; // It is prime
}

// Function to calculate the sum of all prime elements in the array
int sumOfPrimes(int *arr, int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (isPrime(*(arr + i)))
        { // Accessing array element using pointer arithmetic
            sum += *(arr + i);
        }
    }
    return sum;
}

int main()
{
    int n, *arr;

    printf("Enter the number of elements (n): ");
    scanf("%d", &n);

    // 1. Dynamic Memory Allocation using malloc
    arr = (int *)malloc(n * sizeof(int));

    // Check if memory allocation was successful
    if (arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", arr + i);
    }

    // 2. Calculate the sum of prime elements using the function
    int totalPrimeSum = sumOfPrimes(arr, n);

    printf("\nSum of all prime elements = %d\n", totalPrimeSum);

    // 3. Free the allocated memory space
    free(arr);
    arr = NULL; // Good practice to avoid dangling pointers

    return 0;
}