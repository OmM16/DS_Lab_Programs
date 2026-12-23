#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

void insert(struct Node **root, int value)
{
    while (*root != NULL) {
        if (value == (*root)->data) {
            printf("Duplicate value ignored\n");
            return;
        }
        root = value < (*root)->data ? &(*root)->left : &(*root)->right;
    }
    *root = malloc(sizeof(struct Node));
    if (*root == NULL)
        exit(1);
    (*root)->data = value;
    (*root)->left = NULL;
    (*root)->right = NULL;
    printf("%d inserted\n", value);
}

void traverse(struct Node *root, int order)
{
    if (root == NULL)
        return;
    if (order == 1)
        printf("%d ", root->data);
    traverse(root->left, order);
    if (order == 2)
        printf("%d ", root->data);
    traverse(root->right, order);
    if (order == 3)
        printf("%d ", root->data);
}

void show(struct Node *root, const char *title, int order)
{
    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }
    printf("%s: ", title);
    traverse(root, order);
    printf("\n");
}

int main(void)
{
    struct Node *root = NULL;
    int choice, value = 0;
    do {
        printf("\n1.Insert\n2.Inorder\n3.Preorder\n4.Postorder\n5.Display\n6.Exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Value: ");
                scanf("%d", &value);
                insert(&root, value);
                break;
            case 2: show(root, "Inorder", 2); break;
            case 3: show(root, "Preorder", 1); break;
            case 4: show(root, "Postorder", 3); break;
            case 5: show(root, "Tree elements", 2); break;
            case 6: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
