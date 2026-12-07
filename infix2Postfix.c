#include <stdio.h>
#include <ctype.h>
#define SIZE 100

char stack[SIZE];
int top = -1;

int precedence(char ch) {
    if (ch == '^')
        return 3;

    if (ch == '*' || ch == '/' || ch == '%')
        return 2;

    if (ch == '+' || ch == '-')
        return 1;

    return 0;
}

int isOperator(char ch) {
    return (ch == '+' || ch == '-' || ch == '*' ||
            ch == '/' || ch == '%' || ch == '^');
}

void convertToPostfix(char infix[]) {
    char postfix[SIZE];
    int j = 0;
    top = -1;

    for (int i = 0; infix[i] != '\0'; i++) {

        char ch = infix[i];

        if (isalnum(ch)) {
            postfix[j++] = ch;
        }

        else if (ch == '(') {
            stack[++top] = ch;
        }

        else if (ch == ')') {
            while (top != -1 && stack[top] != '(') {
                postfix[j++] = stack[top--];
            }
            if (top != -1)
                top--;
        }

        else if (isOperator(ch)) {
            while (top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch) && ch != '^'))) {

                postfix[j++] = stack[top--];
            }

            stack[++top] = ch;
        }
    }

    while (top != -1) {
        postfix[j++] = stack[top--];
    }

    postfix[j] = '\0';

    printf("Postfix expression: %s\n", postfix);
}

int main() {
    char infix[SIZE];

    printf("Enter infix expression: ");
    scanf("%99s", infix);

    convertToPostfix(infix);

    return 0;
}
