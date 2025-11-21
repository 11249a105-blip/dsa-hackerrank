#include <stdio.h>
#include <ctype.h>

char stack[50];
int top = -1;

void push(char x) { stack[++top] = x; }
char pop() { return stack[top--]; }
int priority(char x) {
    if(x=='+' || x=='-') return 1;
    if(x=='*' || x=='/') return 2;
    return 0;
}

int main() {
    char exp[50], x;
    int i = 0;

    printf("Enter infix: ");
    scanf("%s", exp);

    while(exp[i] != '\0') {
        if(isalnum(exp[i]))
            printf("%c", exp[i]);
        else if(exp[i] == '(')
            push(exp[i]);
        else if(exp[i] == ')') {
            while((x = pop()) != '(')
                printf("%c", x);
        } else {
            while(top != -1 && priority(stack[top]) >= priority(exp[i]))
                printf("%c", pop());
            push(exp[i]);
        }
        i++;
    }

    while(top != -1)
        printf("%c", pop());

    return 0;
}
