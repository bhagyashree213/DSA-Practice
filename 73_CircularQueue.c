# Circular Queue Using Array
Code =
#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
void enqueue(int value)
{
    if ((rear + 1) % MAX == front)
    {
        printf("Circular Queue Overflow\n");
    }
    else
    {
        if (front == -1)
            front = 0;
        rear = (rear + 1) % MAX;
        queue[rear] = value;
        printf("%d inserted into queue\n", value);
    }
}
void dequeue()
{
    if (front == -1)
    {
        printf("Circular Queue Underflow\n");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);
        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}
void display()
{
    int i;
    if (front == -1)
    {
        printf("Circular Queue is empty\n");
        return;
    }
    printf("Circular Queue: ");
    i = front;
    while (1)
    {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();
    dequeue();
    dequeue();
    enqueue(60);
    enqueue(70);
    display();
    return 0;
}

Output =
10 inserted into queue
20 inserted into queue
30 inserted into queue
40 inserted into queue
50 inserted into queue
Circular Queue: 10 20 30 40 50
Deleted element: 10
Deleted element: 20
60 inserted into queue
70 inserted into queue
Circular Queue: 30 40 50 60 70
