// Implementation of Bubblesort selection sort and insertion sort using array in c
#include <stdio.h>
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int swapped = 0; // Optimization flag
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(&arr[j], &arr[j + 1]);
                swapped = 1;
            }
        }
        // If no two elements were swapped by inner loop, array is sorted
        if (swapped == 0)
            break;
    }
}
void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIdx])
            {
                minIdx = j;
            }
        }
        if (minIdx != i)
        {
            swap(&arr[i], &arr[minIdx]);
        }
    }
}
void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        // Move elements of arr[0..i-1] that are greater than key
        // to one position ahead of their current position
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
int main()
{
    int origArr[100], workArr[100];
    int n = 0, choice;

    printf("=== Menu-Driven Sorting Program ===\n");
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &origArr[i]);
    }
    while (1)
    {
        printf("\n---------------------------\n");
        printf("1. Bubble Sort\n");
        printf("2. Selection Sort\n");
        printf("3. Insertion Sort\n");
        printf("4. Re-enter Array Data\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        // Copy original array to workArray so original data stays intact
        if (choice >= 1 && choice <= 3)
        {
            for (int i = 0; i < n; i++)
            {
                workArr[i] = origArr[i];
            }
            printf("\nOriginal Array: ");
            printArray(workArr, n);
        }
        switch (choice)
        {
        case 1:
            bubbleSort(workArr, n);
            printf("Sorted using Bubble Sort: ");
            printArray(workArr, n);
            break;

        case 2:
            selectionSort(workArr, n);
            printf("Sorted using Selection Sort: ");
            printArray(workArr, n);
            break;

        case 3:
            insertionSort(workArr, n);
            printf("Sorted using Insertion Sort: ");
            printArray(workArr, n);
            break;

        case 4:
            printf("\nEnter new number of elements: ");
            scanf("%d", &n);
            printf("Enter %d integers:\n", n);
            for (int i = 0; i < n; i++)
            {
                scanf("%d", &origArr[i]);
            }
            break;

        case 5:
            printf("Exiting program.\n");
            return 0;

        default:
            printf("Invalid choice! Please choose between 1 and 5.\n");
        }
    }

    return 0;
}