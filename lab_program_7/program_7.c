#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

void insert(int value)
{
    struct Node *temp, *node = malloc(sizeof(struct Node));
    node->data = value;
    node->prev = NULL;
    node->next = NULL;
    if (head == NULL) {
        head = node;
        return;
    }
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = node;
    node->prev = temp;
}

void createList(int n)
{
    int i, value;
    for (i = 0; i < n; i += 1) {
        printf("Value: ");
        scanf("%d", &value);
        insert(value);
    }
}

void insertLeft(int key)
{
    struct Node *node, *temp = head;
    while (temp != NULL && temp->data != key)
        temp = temp->next;
    if (temp == NULL) {
        printf("Node not found\n");
        return;
    }
    node = malloc(sizeof(struct Node));
    printf("New value: ");
    scanf("%d", &node->data);
    node->next = temp;
    node->prev = temp->prev;
    if (temp->prev == NULL)
        head = node;
    else
        temp->prev->next = node;
    temp->prev = node;
}

void deleteValue(int key)
{
    struct Node *temp = head;
    while (temp != NULL && temp->data != key)
        temp = temp->next;
    if (temp == NULL) {
        printf("Node not found\n");
        return;
    }
    if (temp->prev == NULL)
        head = temp->next;
    else
        temp->prev->next = temp->next;
    if (temp->next != NULL)
        temp->next->prev = temp->prev;
    free(temp);
    printf("Node deleted\n");
}

void display(void)
{
    struct Node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("NULL <-> ");
    for (temp = head; temp != NULL; temp = temp->next)
        printf("%d <-> ", temp->data);
    printf("NULL\n");
}

int main(void)
{
    int choice, value;
    do {
        printf("\n1.Create list\n2.Insert to the left of a node\n");
        printf("3.Delete by value\n4.Display\n5.Exit\n");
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
                printf("Insert to the left of: ");
                scanf("%d", &value);
                insertLeft(value);
                break;
            case 3:
                printf("Value to delete: ");
                scanf("%d", &value);
                deleteValue(value);
                break;
            case 4: display(); break;
            case 5: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 5);
    return 0;
}
