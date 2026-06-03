#include "LinkedList.h"
#include "Stack.h"

#include <string.h>
#include <stdio.h>

int main()
{
    LinkedList linked_list = linked_list_constructor();
    linked_list.insert(&linked_list, 0, "27", strlen("27"));
    linked_list.insert(&linked_list, 0, "31", strlen("0812"));

    Node *cursor = linked_list.head;
    
    while(cursor!=NULL){
        printf("%s\n",(char*)cursor->data);
        cursor = cursor->next;
    }

    printf("======================\n");

    Stack stack = stack_constructor();
    stack.push(&stack, "27", strlen("27"));
    stack.push(&stack, "31", strlen("31"));

    stack.pop(&stack);

    cursor = stack.head;
    
    while(cursor!=NULL){
        printf("%s\n",(char*)cursor->data);
        cursor = cursor->next;
    }
}