#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int queue[SIZE];
int front = 0;
int total = 0;

void insert(int value)
{
    if (total == SIZE) {
        printf("Queue Overflow\n");
        return;
    }
    queue[(front + total) % SIZE] = value;
    total += 1;
    printf("%d inserted\n", value);
}

void deleteItem(void)
{
    if (total == 0) {
        printf("Queue is empty\n");
        return;
    }
    printf("%d deleted\n", queue[front]);
    front = (front + 1) % SIZE;
    total -= 1;
}

void display(void)
{
    int i;
    if (total == 0) {
        printf("Queue is empty\n");
        return;
    }
    printf("Circular queue: ");
    for (i = 0; i < total; i += 1)
        printf("%d ", queue[(front + i) % SIZE]);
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
