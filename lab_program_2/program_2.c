#include <stdio.h>
#include <ctype.h>
#define SIZE 100

char stack[SIZE];
int count = 0;

void push(char c)
{
    stack[count] = c;
    count += 1;
}

char pop(void)
{
    count -= 1;
    return stack[count];
}

int precedence(char op)
{
    switch (op) {
        case '^': return 3;
        case '*':
        case '/':
        case '%': return 2;
        case '+':
        case '-': return 1;
        default: return 0;
    }
}

int main(void)
{
    char infix[SIZE], postfix[2 * SIZE];
    int i, len = 0;

    printf("Enter infix expression: ");
    if (fgets(infix, SIZE, stdin) == NULL)
        return 0;

    for (i = 0; infix[i] != '\0'; i += 1) {
        char c = infix[i];
        if (isspace((unsigned char)c))
            continue;
        if (isalnum((unsigned char)c)) {
            len += sprintf(postfix + len, "%c ", c);
        } else if (c == '(') {
            push(c);
        } else if (c == ')') {
            while (count > 0 && stack[count - 1] != '(')
                len += sprintf(postfix + len, "%c ", pop());
            if (count == 0) {
                printf("Unbalanced parentheses\n");
                return 1;
            }
            pop();
        } else if (precedence(c) > 0) {
            while (count > 0 && (precedence(stack[count - 1]) > precedence(c) ||
                   (precedence(stack[count - 1]) == precedence(c) && c != '^')))
                len += sprintf(postfix + len, "%c ", pop());
            push(c);
        } else {
            printf("Invalid character: %c\n", c);
            return 1;
        }
    }

    while (count > 0) {
        if (stack[count - 1] == '(') {
            printf("Unbalanced parentheses\n");
            return 1;
        }
        len += sprintf(postfix + len, "%c ", pop());
    }
    postfix[len] = '\0';
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
