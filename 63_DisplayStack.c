# Display Stack
Code =
#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void display()
{
    int i;

    if (top == -1)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements:\n");

    for (i = top; i >= 0; i--)
        printf("%d\n", stack[i]);
}

int main()
{
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &stack[++top]);

    display();

    return 0;
}

Output =
Enter number of elements: 3
Enter elements: 10 20 30
Stack elements:
30
20
10
