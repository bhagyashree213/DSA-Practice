# Queue Using Linked List in C
Code =

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue() {
    struct Node *newNode;
    int value;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    printf("%d inserted into queue\n", value);
}

void dequeue() {
    struct Node *temp;

    if (front == NULL) {
        printf("Queue Underflow\n");
        return;
    }

    temp = front;
    printf("Deleted element: %d\n", front->data);

    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    free(temp);
}

void peek() {
    if (front == NULL) {
        printf("Queue is Empty\n");
    } else {
        printf("Front element: %d\n", front->data);
    }
}

void display() {
    struct Node *temp;

    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }

    temp = front;

    printf("Queue: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Queue Using Linked List ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                while (front != NULL) {
                    dequeue();
                }
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}


Output =
--- Queue Using Linked List ---
1. Enqueue
2. Dequeue
3. Peek
4. Display
5. Exit

Enter your choice: 1
Enter value: 10
10 inserted into queue

Enter your choice: 1
Enter value: 20
20 inserted into queue

Enter your choice: 4
Queue: 10 20

Enter your choice: 2
Deleted element: 10

Enter your choice: 3
Front element: 20
