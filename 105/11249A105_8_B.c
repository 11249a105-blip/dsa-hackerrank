#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* next;
};

struct node *front=NULL, *rear=NULL;

void enqueue(int x){
    struct node* n = malloc(sizeof(struct node));
    n->data = x;
    n->next = NULL;
    if(rear == NULL)
        front = rear = n;
    else {
        rear->next = n;
        rear = n;
    }
}

int dequeue(){
    if(front == NULL) return -1;
    struct node* t = front;
    int x = t->data;
    front = front->next;
    free(t);
    return x;
}

int main(){
    enqueue(10);
    enqueue(20);
    printf("Dequeued: %d\n", dequeue());
    return 0;
}
