//Linked List implementation using menu driven approach
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

struct Node *newNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    return newNode;
}

void insertAtBeginning(int value){
    struct Node *n = newNode(value);
    n->next=NULL;
    head = n;
}

void insertAtEnd(int value){
    struct Node *n = newNode(value);
    if(head == NULL){
        head=n;
        return;
    }
    struct Node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next=n;
}

void insertAtValue(int value, int pos){
    struct Node *n = newNode(value);
    if(pos == 1){
        insertAtBeginning(value);
        return;
    }
    if(head == NULL){
        head=n;
        return;
    }
    struct Node *temp = head;
    for(int i=1;i<pos-1;i++){
        temp = temp->next;
    }
    n->next=temp->next;
    temp->next=n;
}

void deleteVal(int value){
    struct Node *temp = head;
    struct Node *prev = NULL;
    if(head == NULL){
        printf("Linked List is empty.");
        return;
    }
    while(temp != NULL && temp->data != value){
        prev = temp;
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Value does not exist");
        return;
    }
    if(prev == NULL){
        head = temp->next;
    }
    else{
        prev->next = temp->next;
    }
    free(temp);
}

void searchValue(int value){
    struct Node *temp = head;
    int pos = 1;
    while(temp != NULL){
        if(temp->data == value){
            printf("Found at position %d", pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Value not found");
}

void display(){
    struct Node *temp = head;
    if(temp == NULL){
        printf("List is empty");
        return;
    }
    while(temp != NULL){
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main(){
    int num,pos,choice;
    while(1){
        printf("1.Insert at beginning\n2.Insert at position\n3.Insert at end\n4.Delete a value\n5.Search an element\n6.Display all elements\n7.Exit");
        printf("\nEnter a choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Enter a number to insert: ");
                scanf("%d",&num);
                insertAtBeginning(num);
                break;
            case 2:
                printf("Enter a number to insert: ");
                scanf("%d",&num);
                printf("Enter it's position: ");
                scanf("%d",&pos);
                insertAtValue(num,pos);    
                break;
            case 3:
                printf("Enter a number to insert: ");
                scanf("%d",&num);
                insertAtEnd(num);
                break;
            case 4:
                printf("Enter the value to be deleted: ");
                scanf("%d", &num);
                deleteVal(num);
                break;
            case 5:
                printf("Enter value to be searched: ");
                scanf("%d",&num);
                searchValue(num);
                break;
            case 6:
                printf("All Elements in the linked list are: ");
                display();
                break;
            case 7:
                return 0;
            default:
                printf("Enter a valid input.");
        }
    }

    return 0;
}