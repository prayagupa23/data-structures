//Operations on Linked List - Copy, Concatenate, Split, Reverse, Count
//Copy - create another linked list with same values - done
//Concatenate - Joins two linked lists - done
//Split - Divides one linked list into two
//Reverse - Changes the direction of links
//Count - counts the total number of nodes

#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *L1 = NULL, *L2 = NULL, *L3 = NULL;

//Create Linked List
void insert(struct Node **head, int value){
    struct Node *n = malloc(sizeof(struct Node));
    n->data=value;
    n->next=NULL;
    if(*head == NULL){
        *head = n;
        return;
    }
    struct Node *temp = *head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

//Display Linked List
void display(struct Node **head){
    struct Node *temp = *head;
    if(*head == NULL){
        printf("List 1 is empty");
        return;
    }
    while(temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

//Copy a Linked List
struct Node *copy(struct Node *head){
    struct Node *result = NULL;
    while(head != NULL){
        insert(&result, head->data);
        head=head->next;
    }
    return result;
}

//Concatenate two Linked Lists
struct Node *concat(struct Node *a, struct Node *b){
    struct Node *res = copy(a);
    struct Node *temp = res;
    if(res == NULL){
        return copy(b);
    }
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = copy(b);
    return res;
}

//Split a linked list
struct Node *split(struct Node *head, int pos){
    struct Node *temp = head;
    struct Node *rest;
    //10->20->30->40->50->60->NULL
    for(int i = 1;i<pos && temp != NULL;i++){
        temp = temp->next;
    }
    if(temp == NULL){
        return NULL;
    }
    rest = temp->next;
    temp->next = NULL;
    return rest;
}

//Reverse a linked list
struct Node *reverse(struct Node *head){
    struct Node *prev = NULL;
    struct Node *curr = head;
    struct Node *next;
    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

//Count number of nodes
int count(struct Node *head){
    struct Node *temp = head;
    int count = 0;
    while(temp != NULL){
        count++;
        temp = temp->next;
    }
    return count;
}

int main(){
    int choice,n,val;
    while(1){
        printf("1.Create L1\n2.Create L2\n3.Copy L1 to L3\n4.Concatenate L1+L2\n5.Split L1\n6.Reverse L1\n7.Count L1\n8.Display L1\n9.Exit\n\n");
        printf("Enter a choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                L1=NULL;
                printf("Enter the number of nodes: ");
                scanf("%d",&n);
                for(int i=0;i<n;i++){
                    scanf("%d", &val);
                    insert(&L1,val);
                }
                break;
            case 2:
                L2=NULL;
                printf("Enter the number of nodes: ");
                scanf("%d",&n);
                for(int i=0;i<n;i++){
                    scanf("%d",&val);
                    insert(&L2,val);
                }
                break;
            case 3:
                L3 = copy(L1);
                printf("Linked List copied!\n");
                break;
            case 4:
                L3 = concat(L1,L2);
                printf("L1 and L2 concatenated into L3\n");
                break;
            case 5:
                printf("Enter position to split list: ");
                scanf("%d", &val);
                L3 = split(L1,val);
                printf("L1 is splitted at position 3\n");
                break;
            case 6:
                L1 = reverse(L1);
                printf("Linked List L1 is reversed\n");
                break;
            case 7:
                printf("L1 contains %d nodes\n",count(L1));
                break;
            case 8:
                display(&L1);
                break;
            case 9:
                return 0;
            default:
                printf("Invalid choice");     
        }
    }
    return 0;
}