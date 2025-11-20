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

    

    insert(p, 2);
    printf("\n%d", p->left->left->right->data);
    return 0;
}