#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insert(int value)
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
        insert(value);
    }
}

void deleteFirst(void)
{
    struct Node *temp = head;
    if (head == NULL) {
        printf("Underflow\n");
        return;
    }
    head = head->next;
    printf("%d deleted\n", temp->data);
    free(temp);
}

void deleteValue(int key)
{
    struct Node *temp = head, *before = NULL;
    while (temp != NULL && temp->data != key) {
        before = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("%d not found\n", key);
        return;
    }
    if (before == NULL)
        head = temp->next;
    else
        before->next = temp->next;
    printf("%d deleted\n", temp->data);
    free(temp);
}

void deleteLast(void)
{
    struct Node *temp = head, *before = NULL;
    if (head == NULL) {
        printf("Underflow\n");
        return;
    }
    while (temp->next != NULL) {
        before = temp;
        temp = temp->next;
    }
    if (before == NULL)
        head = NULL;
    else
        before->next = NULL;
    printf("%d deleted\n", temp->data);
    free(temp);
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
    int choice, value;
    do {
        printf("\n1.Create list\n2.Delete first\n3.Delete specified element\n");
        printf("4.Delete last\n5.Display\n6.Exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Number of nodes: ");
                scanf("%d", &value);
                createList(value);
                break;
            case 2: deleteFirst(); break;
            case 3:
                printf("Element: ");
                scanf("%d", &value);
                deleteValue(value);
                break;
            case 4: deleteLast(); break;
            case 5: display(); break;
            case 6: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
