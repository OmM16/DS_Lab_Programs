#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertFirst(int value)
{
    struct Node *node = malloc(sizeof(struct Node));
    node->data = value;
    node->next = head;
    head = node;
}

void insertEnd(int value)
{
    struct Node *temp, *node = malloc(sizeof(struct Node));
    node->data = value;
    node->next = NULL;
    if (head == NULL) {
        head = node;
        return;
    }
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = node;
}

void insertAt(int position, int value)
{
    struct Node *node, *temp = head;
    int i;
    if (position == 1) {
        insertFirst(value);
        return;
    }
    for (i = 1; i < position - 1 && temp != NULL; i += 1)
        temp = temp->next;
    if (position < 1 || temp == NULL) {
        printf("Invalid position\n");
        return;
    }
    node = malloc(sizeof(struct Node));
    node->data = value;
    node->next = temp->next;
    temp->next = node;
}

void createList(int n)
{
    int i, value;
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
    for (i = 0; i < n; i += 1) {
        printf("Value: ");
        scanf("%d", &value);
        insertEnd(value);
    }
}

void display(void)
{
    struct Node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    for (temp = head; temp != NULL; temp = temp->next)
        printf("%d -> ", temp->data);
    printf("NULL\n");
}

int main(void)
{
    int choice, value, position;
    do {
        printf("\n1.Create list\n2.Insert at first\n3.Insert at position\n");
        printf("4.Insert at end\n5.Display\n6.Exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Number of nodes: ");
                scanf("%d", &value);
                createList(value);
                break;
            case 2:
                printf("Value: ");
                scanf("%d", &value);
                insertFirst(value);
                break;
            case 3:
                printf("Position: ");
                scanf("%d", &position);
                printf("Value: ");
                scanf("%d", &value);
                insertAt(position, value);
                break;
            case 4:
                printf("Value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;
            case 5: display(); break;
            case 6: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
