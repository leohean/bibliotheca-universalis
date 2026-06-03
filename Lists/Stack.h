#ifndef STACK_H
#define STACK_H 

#include "../Common/Node.h"

typedef struct Stack{
    Node *head;
    int length;

    void (*push) (struct Stack *stack, void *data, unsigned long size);
    void (*pop) (struct Stack *stack);
}Stack;

Stack stack_constructor(void);
void stack_destructor(Stack *stack);

#endif


