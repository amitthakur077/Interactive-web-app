#include <stdio.h>

#include <string.h>

#include <ctype.h> 

#define MAX 100

 char stack[MAX];

int top = -1;

 void push(char x) {

    stack[++top] = x;

}

 char pop() {

    if (top == -1) return -1;

    return stack[top--];

}

 int precedence(char x) {

    if (x == '+' || x == '-') return 1;

    if (x == '*' || x == '/') return 2;

    if (x == '^') return 3;

    return 0;

}

 void reverse(char str[]) {

    int i, j;

    char temp;

    for (i = 0, j = strlen(str) - 1; i < j; i++, j--) {

        temp = str[i];

        str[i] = str[j];

        str[j] = temp;

    }

}

 void infixToPostfix(char infix[], char postfix[]) {

    int i, j = 0;

    char ch;

    for (i = 0; infix[i] != '\0'; i++) {

        ch = infix[i];

        if (isalnum(ch)) {

            postfix[j++] = ch;

        }

        else if (ch == '(') {

            push(ch);

        }

        else if (ch == ')') {

            while (top != -1 && stack[top] != '(')

                postfix[j++] = pop();

            pop();

        }

        else {

            while (top != -1 && precedence(stack[top]) >= precedence(ch))

                postfix[j++] = pop();

            push(ch);

        }

    }

 while (top != -1)

        postfix[j++] = pop();

    postfix[j] = '\0';

}void infixToPrefix(char infix[], char prefix[]) {

    char rev[MAX], tempPost[MAX];

    int i, len;

    len = strlen(infix);

  for (i = 0; i < len; i++) {

        rev[i] = infix[len - i - 1];

        if (rev[i] == '(') rev[i] = ')';

        else if (rev[i] == ')') rev[i] = '(';

    }

    rev[len] = '\0';

   top = -1;

    infixToPostfix(rev, tempPost);

    reverse(tempPost);

    strcpy(prefix, tempPost);

}

 int main() {

    char infix[MAX], postfix[MAX], prefix[MAX];

 printf("Enter an infix expression: ");

    scanf("%s", infix);

    top = -1;

    infixToPostfix(infix, postfix);

    infixToPrefix(infix, prefix);

    printf("\nPostfix Expression: %s", postfix);

    printf("\nPrefix Expression : %s\n", prefix);

   return 0;

}