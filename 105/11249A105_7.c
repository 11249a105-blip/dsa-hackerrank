#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev, *next;
};

struct node* head = NULL;

void insert(int x){
    struct node* n = malloc(sizeof(struct node));
    n->data = x;
    n->prev = NULL;
    n->next = head;
    if(head) head->prev = n;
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
