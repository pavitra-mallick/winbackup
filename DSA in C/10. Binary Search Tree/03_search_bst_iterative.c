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

void preOrder(struct Node *root){
    if(root != NULL){
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(struct Node *root){
    if(root != NULL){
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}

void inOrder(struct Node *root){
    if(root != NULL){
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

int isBST(struct Node *root){
    static struct Node *prev = NULL;
    if(root != NULL){
        if (!isBST(root->left))
        {
            return 0;
        }
        if (prev!=NULL && root->data <= prev->data)
        {
            return 0;
        }
        prev = root;
        return isBST(root->right);
    }
    else return 1;
}

struct Node* searchIter(struct Node* root, int key){
    while(root!=NULL){
        if(key == root->data) return root;
        else if(key < root->data) root = root->left;
        else root = root->right;
    }
    return NULL;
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

    printf("\n");
    inOrder(p);

    if (isBST(p))
    {
        printf("\nThis is a BST!");
    }
    else
    {
        printf("\nThis is not a BST");
    }

    struct Node* n = searchIter(p, 4);
    
    if (n != NULL) printf("\nFound: %d", n->data);
    
    else printf("\nElement not found!");

    return 0;
}