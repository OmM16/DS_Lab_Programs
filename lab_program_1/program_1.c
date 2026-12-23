#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int stack[SIZE];
int count = 0;

void push(int value)
{
    if (count == SIZE) {
        printf("Stack Overflow\n");
        return;
    }
    stack[count] = value;
    count += 1;
    printf("%d pushed\n", value);
}

void pop(void)
{
    if (count == 0) {
        printf("Stack Underflow\n");
        return;
    }
    count -= 1;
    printf("%d popped\n", stack[count]);
}

void display(void)
{
    int i;
    if (count == 0) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack from top to bottom:\n");
    for (i = count - 1; i >= 0; i -= 1)
        printf("%d\n", stack[i]);
}

int main(void)
{
    int choice, value = 0;
    do {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice) {
            case 1:
                printf("Value: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}
