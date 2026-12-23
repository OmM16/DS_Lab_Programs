#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *stackHead = NULL;
struct Node *queueHead = NULL;

void push(int value)
{
    struct Node *node = malloc(sizeof(struct Node));
    node->data = value;
    node->next = stackHead;
    stackHead = node;
}

void pop(void)
{
    struct Node *temp = stackHead;
    if (stackHead == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    stackHead = stackHead->next;
    printf("%d popped\n", temp->data);
    free(temp);
}

void insert(int value)
{
    struct Node *temp, *node = malloc(sizeof(struct Node));
    node->data = value;
    node->next = NULL;
    if (queueHead == NULL) {
        queueHead = node;
        return;
    }
    temp = queueHead;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = node;
}

void deleteItem(void)
{
    struct Node *temp = queueHead;
    if (queueHead == NULL) {
        printf("Queue is empty\n");
        return;
    }
    queueHead = queueHead->next;
    printf("%d deleted\n", temp->data);
    free(temp);
}

void display(struct Node *head)
{
    if (head == NULL) {
        printf("Empty\n");
        return;
    }
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main(void)
{
    int choice, value;
    do {
        printf("\nStack: 1.Push 2.Pop 3.Display\n");
        printf("Queue: 4.Insert 5.Delete 6.Display\n7.Exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Value: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2: pop(); break;
            case 3: display(stackHead); break;
            case 4:
                printf("Value: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 5: deleteItem(); break;
            case 6: display(queueHead); break;
            case 7: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 7);
    return 0;
}
