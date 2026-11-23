//Singly Linked List
#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *next;
};

struct Node *head=NULL;

//1.Insert At Beginning
void insertAtBeginning(int value){
    struct Node *newNode=malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=head;
    head->next=newNode;
}

//2.Insert At End 
void insertAtEnd(int value){
    struct Node *newNode=malloc(sizeof(struct Node));
    newNode->data=value;
    if(head==NULL){
        head=newNode;
        return;
    }
    struct Node *temp=head;
    while(temp->next != NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->next=NULL;
}

//3.Insert At Position
void insertAtPosition(int value, int pos){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    if(pos==1){
        insertAtBeginning(value);
        return;
    }
    if(head==NULL){
        head=newNode;
    }
    struct Node *temp=head;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next=newNode;
}

void main(){}