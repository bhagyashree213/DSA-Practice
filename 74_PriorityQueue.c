# Priority Queue in C
Code =

#include <stdio.h>
#define MAX 100

int pq[MAX];
int size = 0;

void insert(int value) {
    if (size == MAX) {
        printf("Priority Queue is Full!\n");
        return;
    }

    int i = size - 1;

    while (i >= 0 && pq[i] > value) {
        pq[i + 1] = pq[i];
        i--;
    }

    pq[i + 1] = value;
    size++;

    printf("%d inserted successfully.\n", value);
}

void delete() {
    if (size == 0) {
        printf("Priority Queue is Empty!\n");
        return;
    }

    printf("Deleted element: %d\n", pq[0]);

    for (int i = 0; i < size - 1; i++) {
        pq[i] = pq[i + 1];
    }

    size--;
}

void display() {
    if (size == 0) {
        printf("Priority Queue is Empty!\n");
        return;
    }

    printf("Priority Queue: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", pq[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Priority Queue ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}

Output =
--- Priority Queue ---
1. Insert
2. Delete
3. Display
4. Exit
Enter choice: 1
Enter value: 30
30 inserted successfully.

Enter choice: 1
Enter value: 10
10 inserted successfully.

Enter choice: 1
Enter value: 20
20 inserted successfully.

Enter choice: 3
Priority Queue: 10 20 30

Enter choice: 2
Deleted element: 10

Enter choice: 3
Priority Queue: 20 30

Enter choice: 4
