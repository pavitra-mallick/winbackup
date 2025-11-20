#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};

void linkedListTraversalLtoR (struct Node* ptr){
    int i = 1;
    while(ptr!=NULL){
        printf("Element %d: %d\n", i, ptr -> data);
        ptr = ptr -> next;
        i++;
    }
}

void linkedListTraversalRtoL (struct Node* ptr){
    int i = 6;
    while(ptr!=NULL){
        printf("Element %d: %d\n", i, ptr -> data);
        ptr = ptr -> prev;
        i--;
    }
}

int main(){
    struct Node* head;
    struct Node* second;
    struct Node* third;
    struct Node* fourth;
    struct Node* fifth;
    struct Node* sixth;
    
    //Allocate memory for nodes in the linked list in Heap
    head = (struct Node*) malloc(sizeof(struct Node));
    second = (struct Node*) malloc(sizeof(struct Node));
    third = (struct Node*) malloc(sizeof(struct Node));
    fourth = (struct Node*) malloc(sizeof(struct Node));
    fifth = (struct Node*) malloc(sizeof(struct Node));
    sixth = (struct Node*) malloc(sizeof(struct Node));

    //Link first and second nodes
    head -> data = 7;
    head -> prev = NULL;
    head -> next = second;

    //Link second and third nodes
    second -> data = 11;
    second -> prev = head;
    second -> next = third;

    //Link third and fourth nodes
    third -> data = 69;
    third -> prev = second;
    third -> next = fourth;

    //Link fourth and fifth nodes
    fourth -> data = 89;
    fourth -> prev = third;
    fourth -> next = fifth;

    //Link fifth and sixth nodes
    fifth -> data = 101;
    fifth -> prev = fourth;
    fifth -> next = sixth;

    //Link sixth and first nodes
    sixth -> data = 17;
    sixth -> prev = fifth;
    sixth -> next = NULL;

    linkedListTraversalLtoR(head);

    linkedListTraversalRtoL(sixth); 

    return 0;
}