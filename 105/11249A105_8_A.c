#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};
struct node* top = NULL;

void push(int x){
    struct node* n = malloc(sizeof(struct node));
    n->data = x;
    n->next = top;
    top = n;
}

int pop(){
    if(top == NULL) return -1;
    int x = top->data;
    struct node* t = top;
    top = top->next;
    free(t);
    return x;
}

int main(){
    push(10);
    push(20);
    printf("Popped: %d\n", pop());
    return 0;
}
