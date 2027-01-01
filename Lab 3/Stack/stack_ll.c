#include "stack.h"
#include <stdlib.h>
#include "linked_list.h"

struct Stack
{
    int count;
    NODE head;
};

Stack *newStack()
{
    return (Stack *)createNewList();
}
// Returns a pointer to a new stack. Returns NULL if memory allocation fails

bool push(Stack *stack, Element element)
{
    NODE newNode = createNewNode(element);
    insertNodeIntoList(newNode, (LIST)stack);
    return true;
}
// Pushes element onto stack. Returns false if memory allocation fails

Element *top(Stack *stack)
{
    if (stack->head == NULL)
        return NULL;
    return &stack->head->data;
}
// Returns a pointer to the top element. Returns NULL if stack is empty

bool pop(Stack *stack)
{
    if (stack->head == NULL)
        return false;
    removeFirstNode((LIST)stack);
    return true;
}
// Pops the top element and returns true. Returns false if stack is empty

bool isEmpty(Stack *stack)
{
    if (stack->head == NULL)
        return true;
    return false;
}
// Returns true if stack is empty. Returns false otherwise

void freeStack(Stack *stack)
{
    destroyList((LIST)stack);
}
// Frees all memory associated with stack
