#include <stdio.h>
#define SIZE 100

int front=-1;
int rear=-1;
int a[SIZE];

//Double Ended Queue - input and output restricted deque
void enqueueRear(int num){
    if(front == (rear+1)%SIZE){
        printf("Queue is full");
    }
    else{
        if(front == -1){
            front=rear=0;
        }
        else{
            rear=(rear+1)%SIZE;
        }
        a[rear]=num;
    }
}
void enqueueFront(int num){
    if(front== (rear+1)%SIZE){
        printf("Queue is full");
    }
    else{
        if(front==-1){
            front=rear=0;
        }
        else{
            front=(front-1+SIZE)%SIZE;
        }
        a[front]=num;
    }
}
int dequeueFront(){
    if(front==-1){
        printf("Queue is empty");
        return -1;
    }
    int value=a[front];
    if(front==rear){
        front=rear=-1;
    }
    else{
        front=(front+1)%SIZE;
    }
    return value;
}
int dequeueRear(){
    if(front==-1){
        printf("Queue is empty");
        return -1;
    }
    int value = a[rear];
    if(front==rear){
        front=rear=-1;
    }
    else{
        rear=(rear-1+SIZE)%SIZE;
    }
    return value;
}
int peekFront(){
    if(front==-1){
        printf("Queue is empty");
        return -1;
    }
    return a[front];
}
int peekRear(){
    if(front==-1){
        printf("Queue is empty");
        return -1;
    }
    return a[rear];
}
