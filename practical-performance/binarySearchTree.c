//Binary Search Tree
#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

struct Node *insert(struct Node *root, int value){
    if(root == NULL){
        return createNode(value);
    }
    else if(value < root->data){
        root->left = insert(root->left, value);
    }
    else if(value > root->data){
        root->right = insert(root->right, value);
    }
    return root;
}
struct Node *minNode(struct Node *root){
    while(root->left != NULL){
        root = root->left;
    }
    return root;
}

struct Node *deleteNode(struct Node *root, int value){
    struct Node *temp;
    if(root == NULL){
        return NULL;
    }
    if(value < root->data){
        root->left = insert(root->left,value);
    }
    else if(value > root->data){
        root->right = insert(root->right,value);
    }
    else{
        if(root->left == NULL){
            temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right == NULL){
            temp = root->left;
            free(root);
            return temp;
        }
        temp = minNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right,temp->data);
    }
    return root;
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
    if(root==NULL){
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
    int left,right;
    if(root == NULL){
        return -1;
    }
    left = height(root->left);
    right = height(root->right);
    if(left > right){
        return 1+left;
    }
    else{
        return 1+right;
    }
}

int main(){
    int choice, n, value, i;
    struct Node *root = NULL;

    while(1){
        printf("\n1.Create Tree\n2.Inorder Traversal\n3.Preorder Traversal\n4.Postorder Traversal\n5.Count Nodes\n6.Height of Tree\n7.Exit\n");
        printf("Enter a choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                printf("\nEnter number of nodes: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++){
                    printf("\nEnter value to be entered: ");
                    scanf("%d", &value);
                    root = insert(root, value);
                }
                printf("\nTree Created!");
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
                printf("\nTotal Nodes: %d", countNodes(root));
                break;

            case 6:
                printf("\nHeight of Tree: %d", height(root));
                break;

            case 7:
                return 0;

            default:
                printf("\nInvalid Input!");
        }
    }
    return 0;
}