//Valid Parentheses
#include <stdio.h>
#define SIZE 100

char stack[SIZE];
int top=-1;

char s[SIZE];

void main(){
    int flag = 0,i;
    printf("Enter an expression: ");
    scanf("%s",s);
    for(i=0;s[i] != '\0';i++){
        if(s[i] == '(' || s[i] == '{' || s[i] == '['){
            top++;
            stack[top] = s[i];
        }
        else if(s[i] == ')' || s[i] == '}' || s[i] == ']'){
            if(top == -1){
                flag=1;
            }
            else if(s[i] == ')' && stack[top] == '('){
                char value = stack[top];
                top--;
            }
            else if(s[i] == '}' && stack[top] == '{'){
                char value = stack[top];
                top--;
            }
            else if(s[i] == ']' && stack[top] == '['){
                char value = stack[top];
                top--;
            }                 
            else{
                flag = 1;
            }       
        }
    }
    if(top != -1){
        flag = 1;
    }
    if(flag == 0){
        printf("Balanced");
    }
    else{
        printf("Not Balanced");
    }
}