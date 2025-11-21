#include <stdio.h>
#define MAX 50

int stack[MAX], top = -1;

void push(int x) {
    if(top == MAX - 1)
        printf("Overflow\n");
    else
        stack[++top] = x;
}

int pop() {
    if(top == -1)
        return -1;
    return stack[top--];
}

int main() {
    push(10);
    push(20);
    printf("Popped: %d\n", pop());
    return 0;
}
