//Infix to Postfix expression conversion
#include <stdio.h>
#include <ctype.h>
#define SIZE 100

char stack[SIZE]; //Stack which stores operators
int top = -1;

char infix[SIZE],postfix[SIZE]; //Infix Expression, Postfix result

//Push
void push(char ch){
    if(top >= SIZE-1){
        printf("\nStack is full");
        return;
    }
    top++;
    stack[top] = ch;
}

//Pop
int pop(){
    if(top == -1){
        printf("\nStack is empty");
        return '\0';
    }
    char ch = stack[top];
    top--;
    return ch;
}

//Precedence Function
int precedence(char ch){
    if(ch == '^'){
        return 3;
    }
    else if(ch == '*' || ch == '/' || ch == '%'){
        return 2;
    }
    else if(ch == '+' || ch == '-'){
        return 1;
    }
    else{
        return 0;
    }
}

int main(){
    int i,k=0;
    char ch;
    printf("Enter infix expression(no spaces): ");
    scanf("%s",infix);
    for(i=0;infix[i] != '\0';i++){
        ch = infix[i];
        if(isalnum(ch)){
            postfix[k++] = ch;
        }        
        else if(ch == '('){
            push('(');
        }
        else if(ch == ')'){
            while(top>=0 && stack[top] != '('){
                postfix[k++] = pop();
            }
            if(top >= 0){
                pop();
            }
        }
        else{
            while(top >= 0 && stack[top] != '(' &&
                (precedence(stack[top]) > precedence(ch) ||
                (precedence(stack[top]) == precedence(ch) && ch != '^'))){

                postfix[k++] = pop();
            }
            push(ch);
        }
    }
    while(top>=0){
        postfix[k++] = pop();
    }
    postfix[k] = '\0';
    printf("Postfix expression is: %s", postfix);
    return 0;
}