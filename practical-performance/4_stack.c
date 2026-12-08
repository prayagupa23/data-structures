//Stack using a menu-driven approach
#include <stdio.h>
#define SIZE 5

int top=-1;
int arr[SIZE];

//Push
void push(int num){
    if(top >= SIZE-1){
        printf("\nStack is full!");
        return;
    }
    top++;
    arr[top]=num;
    printf("\n%d is pushed onto stack!\n",num);
}

//Pop
int pop(){
    if(top == -1){
        printf("\nStack is empty!");
        return -1;
    }
    int value = arr[top];
    top--;
    return value;
}

//Peek
int peek(){
    if(top == -1){
        printf("\nStack is empty!");
        return -1;
    }
    return arr[top];
}

//Display
void display(){
    if(top == -1){
        printf("\nStack is empty!");
        return;
    }
    printf("[ ");
    for(int i = top ; i>=0 ; i--){
        printf("%d ",arr[i]);
    }
    printf(" ]");
}

int main(){
    int choice,n;

    while(1){
        printf("\n-----STACK-----\n");
        printf("1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
        printf("Enter a choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("\nEnter the number to be pushed: ");
                scanf("%d",&n);
                push(n);
                break;
            case 2:
                printf("\nElement popped from stack: %d",pop());
                break;
            case 3:
                printf("\nTop element of the stack: %d",peek());
                break;
            case 4:
                printf("The elements of the stack: ");
                display();
                break;
            case 5:
                return 0;
            default:
                printf("\nInvalid Input!");
        }
    }
    return 0;
}