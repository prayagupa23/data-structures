//Binary Tree
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

struct Node *createTree(){
    int choice, n;
    struct Node *newNode;
    printf("\nDo you want to create a node? (1/0): ");
    scanf("%d", &choice);
    if(choice == 0){
        return NULL;
    }
    printf("Enter the value of node: ");
    scanf("%d",&n);
    newNode=createNode(n);

    printf("Creating left node of %d: ",n);
    newNode->left = createTree();

    printf("Creating right node of %d: ",n);
    newNode->right=createTree();

    return newNode;
}

void inorder(struct Node *root){
    if(root == NULL){
        return;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

void preorder(struct Node *root){
    if(root == NULL){
        return;
    }
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node *root){
    if(root == NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}

int countNodes(struct Node *root){
    if(root == NULL){
        return 0;
    }
    return 1+countNodes(root->left)+countNodes(root->right);
}

int height(struct Node *root){
    int left, right;
    if(root == NULL){
        return -1;
    }
    left = height(root->left);
    right = height(root->right);
    if(left>right){
        return 1+left;
    }
    else{
        return 1+right;
    }
}

int main(){
    int choice;
    struct Node *root = NULL;

    while(1){
        printf("\n1.Create Tree\n2.Inorder Traversal\n3.Preorder Traversal\n4.Postorder Traversal\n5.Count Nodes\n6.Height\n7.Exit\n");
        printf("Enter a choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                root = createTree();
                printf("\nTree created!");
                break;
            case 2:
                printf("\nInorder Traversal: ");
                inorder(root);
                break;
            case 3:
                printf("\nPreorder Traversal: ");
                preorder(root);
                break;
            case 4:
                printf("\nPostorder Traversal: ");
                postorder(root);
                break;
            case 5:
                printf("\nTotal Nodes: %d",countNodes(root));
                break;
            case 6:
                printf("\nHeight of tree: %d",height(root));
                break;
            case 7:
                return 0;
            default:
                printf("\nInvalid Input");
        }
    }
    return 0;
}