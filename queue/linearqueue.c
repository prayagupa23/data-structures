#include <stdio.h>
#define SIZE 100

int front=-1;
int rear=-1;
int a[SIZE];

void enqueue(int num){
    if(rear==SIZE-1){
        printf("Queue is full");
    }
    else{
        if(front==-1){
            front=0;
        }
        rear++;
        a[rear]=num;
    }
}
int dequeue(){
    if(front==-1 | front>rear){
        printf("Queue is empty");
        return -1;
    }
    int value=a[front];
    front++;
    return value;
}
int peek(){
    if(front==-1 | front>rear){
        printf("Queue is empty");
        return -1;
    }
    return a[front];
}