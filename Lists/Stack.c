#include "Stack.h"

#include <stdio.h>
#include <stdlib.h>

Node *create_node_stack(void *data, unsigned long size);
void destroy_node_stack(Node *node_to_destroy);

void push(Stack *stack, void *data, unsigned long size);
void pop(Stack *stack);

Stack stack_constructor(){
    Stack new_stack;
    new_stack.head = NULL;
    new_stack.length = 0;

    new_stack.push = push;
    new_stack.pop = pop;

    return new_stack;
}

Node *create_node_stack(void *data, unsigned long size){
    Node *new_node = (Node*)malloc(sizeof(Node));
    *new_node = node_constructor(data, size);
    return new_node;
}

void destroy_node_stack(Node *node_to_destroy){
    node_destructor(node_to_destroy);
}

void stack_destructor(Stack *stack){
    Node *cursor = stack->head;

    while(cursor != NULL){
        Node *old = cursor;
        cursor = cursor->next;
        free(old);
    }
}

void push(Stack *stack, void *data, unsigned long size){
    if (stack->head == NULL){
        stack->head = create_node_stack(data, size);
    }else{
        Node *new_node = create_node_stack(data, size);
        new_node->next = stack->head;
        stack->head = new_node;
    }

}

void pop(Stack *stack){
    if (stack->head != NULL){
        Node *previous_node = stack->head;
        stack->head = stack->head->next;    
    }
}