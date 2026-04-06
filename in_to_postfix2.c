#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char x) {
    stack[++top] = x;
}

char pop() {
    return stack[top--];
}

int precedence(char x) {
    if (x == '+' || x == '-') return 1;
    if (x == '*' || x == '/') return 2;
    return 0;
}

void infixToPostfix(char infix[], char postfix[]) {
    int i, j = 0;
    for (i = 0; infix[i]; i++) {
        if (infix[i] == ' ') continue;
        if (infix[i] == '(') push(infix[i]);
        else if (infix[i] == ')') {
            while (stack[top] != '(') postfix[j++] = pop();
            pop();
        } else if (infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/') {
            while (top >= 0 && stack[top] != '(' && precedence(stack[top]) >= precedence(infix[i])) postfix[j++] = pop();
            push(infix[i]);
        } else postfix[j++] = infix[i];
    }
    while (top >= 0) postfix[j++] = pop();
    postfix[j] = '\0';
}

int main() {
    char infix[MAX], postfix[MAX];
    printf("Enter an infix expression: ");
    fgets(infix, sizeof(infix), stdin);
    infix[strcspn(infix, "\n")] = 0; 
    infixToPostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);
    return 0;
}