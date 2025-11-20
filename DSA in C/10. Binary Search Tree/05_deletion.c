#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int data){
    struct Node *n; //creating a node pointer
    n = (struct Node*)malloc(sizeof(struct Node)); //allocating memory in the heap
    n->data = data; //setting the data
    n->left = NULL; //setting the left child to null
    n->right = NULL; //setting the right child to null
    return n; //finally returning the created node
}

void inOrder(struct Node *root){
    if(root != NULL){
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

struct Node* searchIter(struct Node* root, int key){
    while(root!=NULL){
        if(key == root->data) return root;
        else if(key < root->data) root = root->left;
        else root = root->right;
    }
}

void insert(struct Node* root, int key){
    struct Node* prev = NULL;
    while (root!=NULL){
        prev = root;
        if (key == root->data){
            printf("\nElement %d is already present, cannot insert.\n");
            return;
        }
        else if (key < root->data){
            root = root->left;
        }
        else{
            root = root->right;
        }
    }
    
    struct Node* new = createNode(key);

    if (key < prev->data){
        prev->left = new;
    }
    else{
        prev->right = new;
    }
    
}

struct Node* inOrderPredecessor(struct Node* root){
    root = root->left;
    while (root->right != NULL)
    {
        root = root->right;
    }
    return root; 
}

struct Node* deleteNode(struct Node* root, int value){
    struct Node* iPre;
    
    if(root == NULL) return NULL;

    if(root->left == NULL && root->right == NULL){
        free(root);
        return NULL;
    }
    
    //search for the node to be deleted
    if(value < root->data){
        root->left = deleteNode(root->left, value);
    }
    else if(value > root->data){
        root->right = deleteNode(root->right, value);
    }
    //deletion strategy when the node is found
    else{
        iPre = inOrderPredecessor(root);
        root->data = iPre->data;
        root->left = deleteNode(root->left, iPre->data);
    }
    return root;
}

int main(){
    //constructing the root node - using function (recommended)
    struct Node *p = createNode(5);
    struct Node *p1 = createNode(3);
    struct Node *p2 = createNode(6);
    struct Node *p3 = createNode(1);
    struct Node *p4 = createNode(4);

    //Finally the tree looks likes this:
    //          5
    //         / \
    //        3   6
    //       / \
    //      1   4

    //linking the root node with left and right childrem
    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    inOrder(p);
    deleteNode(p, 1);
    printf("\n");
    inOrder(p);
    return 0;
}