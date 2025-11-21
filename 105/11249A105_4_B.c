#include <stdio.h>
#include <ctype.h>

int stack[50], top=-1;

void push(int x){ stack[++top] = x; }
int pop(){ return stack[top--]; }

int main(){
    char exp[50];
    int i=0, op1, op2;

    printf("Enter postfix: ");
    scanf("%s", exp);

    while(exp[i] != '\0'){
        if(isdigit(exp[i]))
            push(exp[i] - '0');
        else {
            op2 = pop();
            op1 = pop();
            switch(exp[i]) {
                case '+': push(op1 + op2); break;
                case '-': push(op1 - op2); break;
                case '*': push(op1 * op2); break;
                case '/': push(op1 / op2); break;
            }
        }
        i++;
    }

    printf("Result = %d\n", pop());
    return 0;
}
