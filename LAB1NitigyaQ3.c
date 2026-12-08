#include <stdio.h>
#include <stdlib.h>

// Structure to store employee details
struct Employee
{
    int emp_id;
    char name[50];
    char designation[50];
    float basic_salary;
    float hra_percent;
    float da_percent;
    float gross_salary;
};

// Function to calculate gross salary
void calculateGrossSalary(struct Employee *emp)
{
    float hra_amount = emp->basic_salary * (emp->hra_percent / 100.0);
    float da_amount = emp->basic_salary * (emp->da_percent / 100.0);
    emp->gross_salary = emp->basic_salary + hra_amount + da_amount;
}

int main()
{
    int n;
    struct Employee *empList;

    printf("Enter the number of employees: ");
    scanf("%d", &n);

    // Dynamically allocate memory for n employees
    empList = (struct Employee *)malloc(n * sizeof(struct Employee));

    if (empList == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input information for each employee
    for (int i = 0; i < n; i++)
    {
        printf("\n--- Enter Details for Employee %d ---\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &(empList + i)->emp_id);

        printf("Name: ");
        scanf(" %[^\n]", (empList + i)->name); // Reads full string including spaces

        printf("Designation: ");
        scanf(" %[^\n]", (empList + i)->designation);

        printf("Basic Salary: ");
        scanf("%f", &(empList + i)->basic_salary);

        printf("HRA %%: ");
        scanf("%f", &(empList + i)->hra_percent);

        printf("DA %%: ");
        scanf("%f", &(empList + i)->da_percent);

        // Calculate gross salary for current employee
        calculateGrossSalary(empList + i);
    }

    // Display information for all employees
    printf("\n=====================================================================================\n");
    printf("%-8s %-20s %-18s %-12s %-8s %-8s %-12s\n",
           "ID", "Name", "Designation", "Basic", "HRA %", "DA %", "Gross Sal");
    printf("=====================================================================================\n");

    for (int i = 0; i < n; i++)
    {
        printf("%-8d %-20s %-18s %-12.2f %-8.1f %-8.1f %-12.2f\n",
               (empList + i)->emp_id,
               (empList + i)->name,
               (empList + i)->designation,
               (empList + i)->basic_salary,
               (empList + i)->hra_percent,
               (empList + i)->da_percent,
               (empList + i)->gross_salary);
    }
    printf("=====================================================================================\n");

    // Free allocated memory
    free(empList);
    empList = NULL;

    return 0;
}