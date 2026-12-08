//Polynomial Addition and Subtraction using Linked List
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int coeff;
    int exp;
    struct Node *next; 
};

struct Node *head1 = NULL, *head2 = NULL, *head3 = NULL;

struct Node *newNode(int coeff, int exp){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;
    return newNode;
}

void insertNode(struct Node **head, int coeff, int exp){
    struct Node *n = newNode(coeff, exp);
    n->next = NULL;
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

//Display the 2 polynomials and it's result
void display(struct Node **head){
    struct Node *temp = *head;
    if(temp == NULL){
        printf("0\n");
        return;
    }
    while(temp != NULL){
        printf("%dx^%d",temp->coeff,temp->exp);
        if(temp->next != NULL && temp->next->coeff > 0){
            printf(" + ");
        }
        else if(temp->next != NULL){
            printf(" ");
        }
        temp = temp->next;
    }
    printf("\n");
}

//Function to add 2 polynomials
struct Node *add(struct Node *head1, struct Node *head2){
    struct Node *result = NULL;
    while(head1 != NULL && head2 != NULL){
        if(head1->exp == head2->exp){
            int coeff_res = head1->coeff + head2->coeff;
            insertNode(&result, coeff_res, head1->exp);
            head1=head1->next;
            head2=head2->next;
        }
        else if(head1->exp > head2->exp){
            struct Node *head1_copy = head1;
            insertNode(&result, head1_copy->coeff, head1_copy->exp);
            head1=head1->next;
        }
        else if(head1->exp < head2->exp){
            struct Node *head2_copy = head2;
            insertNode(&result, head2_copy->coeff, head2_copy->exp);
            head2=head2->next;
        }
    }
    while(head1 != NULL){
        insertNode(&result,head1->coeff,head1->exp);
        head1=head1->next;
    }
    while(head2 != NULL){
        insertNode(&result,head2->coeff,head2->exp);
        head2=head2->next;
    }
    return result;
}

//Function to subtract 2 polynomials
struct Node *subtract(struct Node *head1, struct Node *head2){
    struct Node *result = NULL;
    while(head1 != NULL && head2 != NULL){
        if(head1->exp == head2->exp){
            int coeff_diff = head1->coeff - head2->coeff;
            insertNode(&result, coeff_diff, head1->exp);
            head1=head1->next;
            head2=head2->next;
        }
        else if(head1->exp>head2->exp){
            struct Node *res_copy = head1;
            insertNode(&result, res_copy->coeff,res_copy->exp);
            head1=head1->next;
        }
        else if(head1->exp < head2->exp){
            struct Node *res_copy = head2;
            insertNode(&result, -head2->coeff,head2->exp);
            head2=head2->next;
        }
    }
    while(head1!=NULL){
        insertNode(&result,head1->coeff,head1->exp);
        head1=head1->next;
    }
    while(head2!=NULL){
        insertNode(&result,-head2->coeff,head2->exp);
        head2=head2->next;
    }
    return result;
}

int main(){
    int n1,n2; // number of terms in a polynomial
    int coeff1,coeff2;
    int exp1,exp2;

    //Entering polynomial 1
    printf("Enter the number of terms in the 1st polynomial: ");
    scanf("%d",&n1);
    printf("\n");
    head1 = NULL;
    for(int i = 1; i<=n1;i++){
        printf("Enter coefficient of term %d: ", i);
        scanf("%d", &coeff1);
        printf("Enter exponent of term %d: ",i);
        scanf("%d",&exp1);
        insertNode(&head1,coeff1,exp1);
    }

    //Entering polynomial 2
    printf("\nEnter the number of terms in the 2nd polynomial: ");
    scanf("%d",&n2);
    printf("\n");
    head2 = NULL;
    for(int i = 1; i<=n2;i++){
        printf("Enter coefficient of term %d: ", i);
        scanf("%d", &coeff2);
        printf("Enter exponent of term %d: ",i);
        scanf("%d",&exp2);
        insertNode(&head2,coeff2,exp2);
    }    

    int choice;
    printf("\n1. Add 2 polynomials\n2.Subtract 2 polynomials\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    switch(choice){
        case 1:
            head3 = add(head1,head2);
            printf("Polynomial Addition Sum: ");
            display(&head3);
            break;
        case 2:
            head3 = subtract(head1,head2);
            printf("Polynomial Subtraction Difference: ");
            display(&head3);
            break;
        default:
        printf("Invalid input");
    }

    //Displaying the two polynomials
    printf("\nPolynomial 1: ");
    display(&head1);
    printf("Polynomial 2: ");
    display(&head2);

    return 0;
}