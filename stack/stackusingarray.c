//Stack Implementation using array
#include <stdio.h>
#define SIZE 100
int top=-1;
int a[SIZE]={1,2,3};
void push(int num){
    if(top==SIZE-1){
        printf("Stack Overflow");
    }
    else{
        top++;
        a[top]=num;
        printf("%d added to stack",num);
    }
}
int pop(){
    if(top==-1){
        printf("Stack Underflow");
        return -1;
    }
    int value = a[top];
    top--;
    return value;
}
int peek(){
    if(top==-1){
        printf("Stack Underflow");
    }
    return a[top];
}
void display(){
    int i;
    for(i=0;i<=top;i++){
        printf("%d ",a[i]);
    }
}
int main(){
    int choice;
    int num;
    printf("1.Push\n2.Pop\n3.Peek\n4.Display\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:
            printf("Enter a number to push: ");
            scanf("%d",&num);
            push(num);
            break;
        case 2:
            printf("Element popped from stack: %d", pop());
            break;
        case 3:
            printf("Top Element of stack: %d",peek());
            break;
        case 4:
            display();
            break;
        default:
            printf("Invalid choice.");
    }
    return 0;
}