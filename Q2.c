#include <stdio.h>
#include<string.h>
int main()
{
    char exp[100], stack[100];
    int top = -1, i;

    // Input expression
    printf("Enter expression: ");
    scanf("%s", exp);

    for(i = 0; exp[i] != '\0'; i++)
    {
        // Push opening bracket
        if(exp[i] == '(') 
        {
            stack[++top] = '(';
        }
        // Pop for closing bracket
        else if(exp[i] == ')') 
        {
            if(top == -1) 
            {
                printf("Not Balanced Expression");
                return 0;
            }
            top--;
        }
    }

    // Check stack condition
    if(top == -1)
        printf("Balanced Expression");
    else
        printf("Not Balanced Expression");

    return 0;
}