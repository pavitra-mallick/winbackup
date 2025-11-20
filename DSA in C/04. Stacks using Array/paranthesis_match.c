#include <stdio.h>
#include <stdlib.h>

struct stack {
    int size;
    int top;
    char *arr;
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

void  push(struct stack *ptr, char value){
    if (isFull(ptr))
    {
        printf("Stack overflow!\n");
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top]=value;
    }
}

char pop(struct stack* ptr){
    if (isEmpty(ptr))
    {
        printf("\nStack underflow!\n");
        return -1;
    }
    else{
        char value = ptr->arr[ptr->top];
        ptr->top--;
        return value;
    }
}

int paranthesisMatch(char *exp){
    
    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char*)malloc(sp->size*sizeof(char));

    for (int i = 0; exp[i]!='\0'; i++)
    {
        if (exp[i] == '(')
        {
            push(sp, '(');
        }
        else if (exp[i] == ')')
        {
            if (isEmpty(sp))
            {
                return 0;
            }
            pop(sp);
        }
    }
    
    if(isEmpty(sp)) {return 1;}
    else {return 0;}
}

int main(){
    char *str = "2*3(4-3)";

    printf("Hello world!");

    if (paranthesisMatch(str))
    {
        printf("\nParanthesis are balanced!\n");
    }
    else
    {
        printf("\nParanthesis are unbalanced!\n");
    }

    

    return 0;
}