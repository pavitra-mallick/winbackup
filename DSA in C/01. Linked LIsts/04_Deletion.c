#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

void linkedListTraversal (struct Node* ptr){
    int i = 1;
    while(ptr!=NULL){
        printf("Element %d: %d\n", i, ptr -> data);
        ptr = ptr -> next;
        i++;
    }
}

struct Node* deleteFirst (struct Node* head){
    struct Node *ptr = head;
    head = head -> next;
    free(ptr);
    return head;
};

struct Node* deleteAtIndex (struct Node* head, int index){
    struct Node *ptr = head;

    int i =0;

    while(i != index-1){
        ptr = ptr -> next;
        i++;
    }

    struct Node *q = ptr -> next;
    ptr -> next = q -> next;

    free(q);

    return head;
};

struct Node* deleteAtLast (struct Node* head){
    struct Node *p = head;
    struct Node *q = head -> next;

    while(q -> next != NULL){
        p = p -> next;
        q = q -> next;
    }

    p -> next = NULL;
    free(q);

    return head;
};

struct Node* deleteNode (struct Node* head, int value){
    struct Node *ptr = head;
    struct Node *q = head -> next;

    while(q -> data != value && q -> next != NULL){
        ptr = ptr -> next;
        q = q -> next;
    }

    if(q->next == NULL && q->data != value){
        printf("\nElement not found!\n");
    }

    else{
        ptr -> next = q -> next;
        free(q);
    }

    return head;
};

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
    head -> next = second;

    //Link second and third nodes
    second -> data = 11;
    second -> next = third;

    //Link third and fourth nodes
    third -> data = 69;
    third -> next = fourth;

    //Link fourth and fifth nodes
    fourth -> data = 89;
    fourth -> next = fifth;

    //Link fifth and sixth nodes
    fifth -> data = 101;
    fifth -> next = sixth;

    //Terminating the linked list at sixth node
    sixth -> data = 17;
    sixth -> next = NULL;

    printf("Linked list before deletion: \n");
    linkedListTraversal(head);

    head = deleteFirst(head);

    printf("\nLinked list after deletion at beginning: \n");
    linkedListTraversal(head);

    head = deleteAtIndex(head, 2);

    printf("\nLinked list after deletion at second index: \n");
    linkedListTraversal(head);

    head = deleteAtLast(head);

    printf("\nLinked list after deletion at end: \n");
    linkedListTraversal(head);

    head = deleteNode(head, 101);
    printf("\nLinked list aftere deleting 101: \n");
    linkedListTraversal(head);

    return 0;
}