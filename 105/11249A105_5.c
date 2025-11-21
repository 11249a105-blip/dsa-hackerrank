#include <stdio.h>
#define MAX 50

int q[MAX], front=-1, rear=-1;

void enqueue(int x){
    if(rear == MAX - 1) printf("Overflow\n");
    else {
        if(front == -1) front = 0;
        q[++rear] = x;
    }
}

int dequeue(){
    if(front == -1 || front > rear) return -1;
    return q[front++];
}

int main(){
    enqueue(10);
    enqueue(20);
    printf("Dequeued: %d\n", dequeue());
    return 0;
}
