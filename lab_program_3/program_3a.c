#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int queue[SIZE];
int front = 0;
int rear = 0;

void insert(int value)
{
    if (rear == SIZE) {
        printf("Queue Overflow\n");
        return;
    }
    queue[rear] = value;
    rear += 1;
    printf("%d inserted\n", value);
}

void deleteItem(void)
{
    if (front == rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("%d deleted\n", queue[front]);
    front += 1;
    if (front == rear)
        front = rear = 0;
}

void display(void)
{
    int i;
    if (front == rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue: ");
    for (i = front; i < rear; i += 1)
        printf("%d ", queue[i]);
    printf("\n");
}

int main(void)
{
    int choice, value = 0;
    do {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Value: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 2: deleteItem(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}
