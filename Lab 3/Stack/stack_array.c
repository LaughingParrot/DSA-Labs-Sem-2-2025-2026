#include "element.h"
#include "stack.h"
#include <stdlib.h>

#define STACK_SIZE 1000
struct Stack{
    int top;
    Element data[STACK_SIZE];
};

Stack * newStack(){
    Stack * stack=malloc(sizeof(Stack));
    if(stack!=NULL)
        stack->top=-1;
    return stack;
}

bool push(Stack * s, Element e){
    if(s->top+1>=STACK_SIZE)
        return false;
    s->top++;
    s->data[s->top]=e;
    return true;
}

Element *top(Stack *s){
    if(s->top<0||s->top>=STACK_SIZE)
        return NULL;
    return &s->data[s->top];
}


bool pop(Stack *s){
    if(s->top<=-1) return false;
    s->top--;
    return true;
}


bool isEmpty(Stack *s){
    if(s->top!=-1)
    return false;
    return true;
}


void freeStack(Stack *s){
    s->top=-1;
}
