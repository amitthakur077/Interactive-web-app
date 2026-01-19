#inlclude <stdio.h>
#inlucde <string.h>
#inlucde <ctype.h>

char stack[50];
int top = -1;

// stack function 

void push(char ch){
    stack[++top] = ch;
}

char pop(){
    return stack[top--];
}

// precedence function :
int priority(char ch){
    if (ch == '-' || ch == '+' )
    return 1;
    if(ch == '*' || ch == "/"){
        return 2;
    }
    return 0;
}


// Infix to postfix :

void infixToPostfix(char infix[], char postfix[]){
    int i , k = 0;
    char ch;

    for(int i=0; infix[i]!='\0' i++){
        ch = infix[i];
        if 
    }
}


