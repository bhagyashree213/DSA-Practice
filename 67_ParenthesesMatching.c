# Parentheses Matching
Code =
#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int isMatching(char open, char close)
{
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

int main()
{
    char str[MAX];
    int i, valid = 1;

    printf("Enter an expression: ");
    scanf("%s", str);

    for (i = 0; i < strlen(str); i++)
    {
        if (str[i] == '(' || str[i] == '{' || str[i] == '[')
        {
            push(str[i]);
        }
        else if (str[i] == ')' || str[i] == '}' || str[i] == ']')
        {
            if (top == -1 || !isMatching(pop(), str[i]))
            {
                valid = 0;
                break;
            }
        }
    }

    if (top != -1)
        valid = 0;

    if (valid)
        printf("Parentheses are Balanced");
    else
        printf("Parentheses are Not Balanced");

    return 0;
}

Output =
Enter an expression: {[()]}
Parentheses are Balanced
