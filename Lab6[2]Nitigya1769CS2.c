// q2
#include <stdio.h>
#include <string.h>

#define MAX 100

// Helper function to check matching bracket pairs
int isMatchingPair(char char1, char char2)
{
    if (char1 == '(' && char2 == ')')
        return 1;
    else if (char1 == '[' && char2 == ']')
        return 1;
    else if (char1 == '{' && char2 == '}')
        return 1;
    return 0;
}

// Function to check if the bracket sequence is balanced
void checkBalanced(char str[])
{
    char stack[MAX];
    int top = -1;

    for (int i = 0; i < strlen(str); i++)
    {
        // If opening bracket, push to stack
        if (str[i] == '(' || str[i] == '[' || str[i] == '{')
        {
            top++;
            stack[top] = str[i];
        }
        // If closing bracket
        else if (str[i] == ')' || str[i] == ']' || str[i] == '}')
        {
            // Stack is empty or brackets don't match
            if (top == -1 || !isMatchingPair(stack[top], str[i]))
            {
                printf("NO\n");
                return;
            }
            else
            {
                top--; // Pop the matching opening bracket
            }
        }
    }

    // If stack is empty after scanning the string, it is balanced
    if (top == -1)
        printf("YES\n");
    else
        printf("NO\n");
}

int main()
{
    char str[MAX];

    printf("Enter string of brackets: ");
    scanf("%s", str);

    checkBalanced(str);

    return 0;
}