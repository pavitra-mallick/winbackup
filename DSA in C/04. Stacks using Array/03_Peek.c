#include <stdio.h>
#include <stdlib.h>

struct stack{
    int size;
    int top;
    int *arr;
};

int isEmpty(struct stack *ptr){
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isFull(struct stack *ptr){
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int peek (struct stack *ptr, int i){
    if ((ptr->top-i+1)<0)
    {
        printf("Invalid Position!");
        return -1;
    }
    else return ptr->arr[ptr->top-i+1];
}

void  push(struct stack *ptr, int value){
    if (isFull(ptr))
    {
        printf("Stack overflow!\n");
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top]=value;
    }
}

int pop(struct stack* ptr){
    if (isEmpty(ptr))
    {
        printf("\nStack underflow!\n");
        return -1;
    }
    else{
        int value = ptr->arr[ptr->top];
        ptr->top--;
        return value;
    }
}

int main(){
    struct stack *sp;

    sp->size = 10;
    sp->top = -1;
    sp->arr = (int*)malloc(sp->size*sizeof(int));

    if(sp->arr!=NULL) printf("\nStack has been succesfully created!\n");

    push(sp, 12); //10
    push(sp, 13); //9
    push(sp, 14); //8
    push(sp, 15); //7
    push(sp, 16); //6
    push(sp, 17); //5
    push(sp, 18); //4
    push(sp, 19); //3
    push(sp, 20); //2
    push(sp, 11); //1

    printf("%d", peek(sp, 11));

    return 0;
}