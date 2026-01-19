#include <stdio.h>
#include <string.h>
#include <ctype.h>

char stack[50];
int top = -1;

/* stack functions */
void push(char ch) {
    if (top < 49)
        stack[++top] = ch;
}

char pop() {
    if (top != -1)
        return stack[top--];
    return '\0';
}

/* precedence function */
int priority(char ch) {
    if (ch == '+' || ch == '-')
        return 1;
    if (ch == '*' || ch == '/')
        return 2;
    return 0;
}

/* infix to postfix */
void infixToPostfix(char infix[], char postfix[]) {
    int i, k = 0;
    char ch;

    top = -1;   /* reset stack */

    for (i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];

        if (isalnum(ch)) {
            postfix[k++] = ch;
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[k++] = pop();
            pop();   /* remove '(' */
        }
        else {   /* operator */
            while (top != -1 && priority(stack[top]) >= priority(ch))
                postfix[k++] = pop();
            push(ch);
        }
    }

    while (top != -1)
        postfix[k++] = pop();

    postfix[k] = '\0';
}

/* reverse string */
void reverse(char exp[]) {
    int i, j;
    char temp;
    for (i = 0, j = strlen(exp) - 1; i < j; i++, j--) {
        temp = exp[i];
        exp[i] = exp[j];
        exp[j] = temp;
    }
}

/* infix to prefix */
void infixToPrefix(char infix[], char prefix[]) {
    char postfix[50];

    reverse(infix);

    for (int i = 0; infix[i] != '\0'; i++) {
        if (infix[i] == '(')
            infix[i] = ')';
        else if (infix[i] == ')')
            infix[i] = '(';
    }

    infixToPostfix(infix, postfix);
    reverse(postfix);
    strcpy(prefix, postfix);
}

int main() {
    char infix[50], infix2[50], postfix[50], prefix[50];

    printf("Enter infix expression: ");
    scanf("%s", infix);

    strcpy(infix2, infix);   /* copy for prefix */

    infixToPostfix(infix, postfix);
    infixToPrefix(infix2, prefix);

    printf("\nPostfix: %s", postfix);
    printf("\nPrefix : %s", prefix);

    return 0;
}
