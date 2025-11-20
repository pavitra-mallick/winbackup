#include <stdio.h>
#include <stdlib.h>

struct stack {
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

    if(sp->arr!=NULL) printf("\nStack has been created succesfully!\n");
    
    printf("Stack is full: %d\n", isFull(sp));
    printf("Stack is empty: %d\n", isEmpty(sp));

    push(sp, 10);
    push(sp, 20);
    push(sp, 30);
    push(sp, 40);
    push(sp, 50);
    push(sp, 60);
    push(sp, 70);
    push(sp, 80);
    push(sp, 90);
    push(sp, 00);
    push(sp, 1);

    printf("Stack is full: %d\n", isFull(sp));
    printf("Stack is empty: %d\n", isEmpty(sp));

    printf("Popped element: %d\n", pop(sp));
    printf("Popped element: %d\n", pop(sp));

    return 0;
}