#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;

void insert(int x){
    struct node* n = malloc(sizeof(struct node));
    n->data = x;
    n->next = head;
    head = n;
}

void display(){
    struct node* t = head;
    while(t){
        printf("%d ", t->data);
        t = t->next;
    }
}

int main(){
    insert(10);
    insert(20);
    display();
    return 0;
}
