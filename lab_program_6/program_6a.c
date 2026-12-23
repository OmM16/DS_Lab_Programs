#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *insert(struct Node *head, int value)
{
    struct Node *temp, *node = malloc(sizeof(struct Node));
    node->data = value;
    node->next = NULL;
    if (head == NULL)
        return node;
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = node;
    return head;
}

struct Node *createList(void)
{
    struct Node *head = NULL;
    int i, n, value;
    printf("Number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i += 1) {
        printf("Value: ");
        scanf("%d", &value);
        head = insert(head, value);
    }
    return head;
}

void sortList(struct Node *head)
{
    struct Node *first, *second;
    for (first = head; first != NULL; first = first->next) {
        for (second = first->next; second != NULL; second = second->next) {
            if (first->data > second->data) {
                int temp = first->data;
                first->data = second->data;
                second->data = temp;
            }
        }
    }
}

struct Node *reverseList(struct Node *head)
{
    struct Node *result = NULL;
    while (head != NULL) {
        struct Node *rest = head->next;
        head->next = result;
        result = head;
        head = rest;
    }
    return result;
}

struct Node *joinLists(struct Node *head, struct Node *head2)
{
    struct Node *temp = head;
    if (head == NULL)
        return head2;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = head2;
    return head;
}

void display(struct Node *head)
{
    if (head == NULL) {
        printf("List is empty\n");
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
    struct Node *head = NULL;
    int choice;
    do {
        printf("\n1.Create list\n2.Sort\n3.Reverse\n");
        printf("4.Concatenate with second list\n5.Display\n6.Exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1: head = createList(); break;
            case 2: sortList(head); display(head); break;
            case 3: head = reverseList(head); display(head); break;
            case 4: head = joinLists(head, createList()); display(head); break;
            case 5: display(head); break;
            case 6: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
