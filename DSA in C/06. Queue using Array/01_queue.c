#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct queue {
    int size;
    int f;
    int r;
    int *arr;
};

int isEmpty(struct queue *q){
    if (q->r==q->f)
    {
        return 1;
    }
    return 0;
}

int isFull(struct queue *q){
    if ((q->r==q->size-1))
    {
        return 1;
    }
    return 0;
}

void enqueue(struct queue *q, int value){
    if (isFull(q)){
        printf("\nThis queue is full!\n");
    }
    else{
        q->r++;
        q->arr[q->r] = value;
    }
}

int dequeue(struct queue *q){
    if (isEmpty(q)){
        printf("\nThis queue is empty!\n");
        return -1;
    }
    else{
        q->f++;
        int a = q->arr[q->f];
        return a; 
    }
}

int main(){
    struct queue *q;
    q->size = 5;
    q->f = q->r = -1;
    q->arr = (int*)malloc(q->size*sizeof(int));

    enqueue(q, 12);
    enqueue(q, 15);
    enqueue(q, 69);
    enqueue(q, 11);
    enqueue(q, 14);
    enqueue(q, 62);

    printf("\nDequeueing element: %d\n", dequeue(q));
    printf("\nDequeueing element: %d\n", dequeue(q));
    printf("\nDequeueing element: %d\n", dequeue(q));
    printf("\nDequeueing element: %d\n", dequeue(q));
    printf("\nDequeueing element: %d\n", dequeue(q));
    printf("\nDequeueing element: %d\n", dequeue(q));

    return 0;
}