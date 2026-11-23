#include <stdio.h>
#define SIZE 100

int front=-1;
int rear=-1;
int a[SIZE];

//Circular Queue
void enqueue(int num){
    if(front == (rear+1)%SIZE){
        printf("Queue is full");
    }
    rear=(rear+1)%SIZE;
    a[rear]=num;
}
int dequeue(){
    if(front==-1){
        printf("Queue is empty");
        return -1;
    }
    int value = a[front];
    if(front==rear){
        front=-1;
        rear=-1;
    }
    else{
        front=(front+1)%SIZE;
    }
    return value;
}
int peek(){
    if(front==-1){
        printf("Queue is empty");
        return -1;
    }
    return a[front];
}