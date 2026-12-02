# Postfix Evaluation
Code =
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int stack[100];
int top = -1;

void push(int n)
{
    stack[++top] = n;
}

int pop()
{
    return stack[top--];
}

int main()
{
    char postfix[100];
    char *token;
    int a, b, result;

    printf("Enter postfix expression: ");
    fgets(postfix, sizeof(postfix), stdin);

    token = strtok(postfix, " \n");

    while (token != NULL)
    {
        if (token[1] == '\0' &&
            (token[0] == '+' || token[0] == '-' ||
             token[0] == '*' || token[0] == '/' ||
             token[0] == '%'))
        {
            if (top < 1)
            {
                printf("Invalid expression\n");
                return 0;
            }

            b = pop();
            a = pop();

            switch (token[0])
            {
                case '+':
                    result = a + b;
                    break;

                case '-':
                    result = a - b;
                    break;

                case '*':
                    result = a * b;
                    break;

                case '/':
                    if (b == 0)
                    {
                        printf("Division by zero\n");
                        return 0;
                    }
                    result = a / b;
                    break;

                case '%':
                    if (b == 0)
                    {
                        printf("Division by zero\n");
                        return 0;
                    }
                    result = a % b;
                    break;
            }

            push(result);
        }
        else
        {
            char *end;
            long value = strtol(token, &end, 10);

            if (*end != '\0' || top >= 99)
            {
                printf("Invalid expression\n");
                return 0;
            }

            push((int)value);
        }

        token = strtok(NULL, " \n");
    }

    if (top != 0)
    {
        printf("Invalid expression\n");
        return 0;
    }

    printf("Result: %d\n", pop());

    return 0;
}

Output =
Enter postfix expression: 5 3 2 * +
Result: 11
