#include "../Lists/LinkedList.h"
#include "../Lists/CircularLinkedList.h"
#include "../Lists/Queue.h"
#include "../Lists/Stack.h"

#include <string.h>
#include <stdio.h>

int main()
{
    printf("======== Linked List ========\n");
    LinkedList linked_list = linked_list_constructor();
    linked_list.insert(&linked_list, 0, "27", strlen("27"));
    linked_list.insert(&linked_list, 0, "31", strlen("31"));

    Node *cursor = linked_list.head;
    
    while(cursor!=NULL){
        printf("%s\n",(char*)cursor->data);
        cursor = cursor->next;
    }

    printf("======== Circular Linked List ========\n");
    CircularLinkedList circular_linked_list = circular_linked_list_constructor();
    circular_linked_list.insert(&circular_linked_list, 0, "27", strlen("27"));
    circular_linked_list.insert(&circular_linked_list, 1, "31", strlen("31"));

    cursor = circular_linked_list.head;
    for (int i = 0; i < 2; i++){
        printf("%s\n",(char*)cursor->data);
        cursor = cursor->next;
    }

    printf("======== Queue ========\n");
    Queue queue = queue_constructor();
    queue.push(&queue, "27", strlen("27"));
    queue.push(&queue, "31", strlen("31"));

    cursor = queue.list.head;
    
    while(cursor!=NULL){
        printf("%s\n",(char*)cursor->data);
        cursor = cursor->next;
    }

    printf("======== Stack ========\n");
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