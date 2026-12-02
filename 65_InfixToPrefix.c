# Infix to Prefix
Code =
#include <stdio.h>
#include <ctype.h>
#include <string.h>

char stack[100];
int top = -1;

void push(char c)
{
    stack[++top] = c;
}

char pop()
{
    return stack[top--];
}

int precedence(char c)
{
    if (c == '^')
        return 3;
    if (c == '*' || c == '/')
        return 2;
    if (c == '+' || c == '-')
        return 1;
    return 0;
}

int main()
{
    char infix[100], prefix[100], temp;
    int i, j = 0, len;

    printf("Enter infix expression: ");
    scanf("%99s", infix);

    len = strlen(infix);

    for (i = len - 1; i >= 0; i--)
    {
        char c = infix[i];

        if (isalnum((unsigned char)c))
            prefix[j++] = c;

        else if (c == ')')
            push(c);

        else if (c == '(')
        {
            while (top != -1 && stack[top] != ')')
                prefix[j++] = pop();

            if (top == -1)
            {
                printf("Invalid expression\n");
                return 0;
            }

            pop();
        }

        else
        {
            while (top != -1 && stack[top] != ')' &&
                   (precedence(stack[top]) > precedence(c) ||
                   (precedence(stack[top]) == precedence(c) && c == '^')))
                prefix[j++] = pop();

            push(c);
        }
    }

    while (top != -1)
    {
        if (stack[top] == ')')
        {
            printf("Invalid expression\n");
            return 0;
        }

        prefix[j++] = pop();
    }

    prefix[j] = '\0';

    for (i = 0; i < j / 2; i++)
    {
        temp = prefix[i];
        prefix[i] = prefix[j - i - 1];
        prefix[j - i - 1] = temp;
    }

    printf("Prefix expression: %s\n", prefix);

    return 0;
}

Output =
Enter infix expression: A+B*C
Prefix expression: +A*BC
