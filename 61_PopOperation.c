# Pop Operation
Code =
#include <stdio.h>
#define MAX 100
int stack[MAX];
int top = -1;
void pop()
{
    if (top == -1)
    {
        printf("Stack is empty\n");
        return;
    }
    printf("Popped element: %d\n", stack[top]);
    top--;
}
int main()
{
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &stack[++top]);
    pop();
    return 0;
}

Output =
Enter number of elements: 3
Enter elements: 10 20 30
Popped element: 30
