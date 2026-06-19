#include "CircularLinkedList.h"

#include <stdio.h>
#include <stdlib.h>

Node *create_node_cll(void *data, unsigned long size);

Node *iterate_cll(CircularLinkedList *circular_linked_list, int index);
void insert_cll(CircularLinkedList *circular_linked_list, int index, void* data, unsigned long size);

CircularLinkedList circular_linked_list_constructor()
{
    CircularLinkedList new_circular_linked_list;

    new_circular_linked_list.head = NULL;
    new_circular_linked_list.length = 0;
    new_circular_linked_list.insert = insert_cll;

    return new_circular_linked_list;
}

Node *create_node_cll(void *data, unsigned long size)
{
    Node *new_node = (Node*) malloc(sizeof(Node));
    *new_node = node_constructor(data, size);
    return new_node;
}

Node *iterate_cll(CircularLinkedList *circular_linked_list, int index)
{
    if(index < 0 || index > circular_linked_list->length)
    {
        return NULL;
    }

    Node *cursor = circular_linked_list->head;
    for(int i = 0; i < index; i++)
    {
        cursor = cursor->next;
    }

    return cursor;
}

void insert_cll(CircularLinkedList *circular_linked_list, int index, void *data, unsigned long size)
{
    Node *node_to_insert = create_node_cll(data, size);

    if(index == 0)
    {
        circular_linked_list->head = node_to_insert;
        node_to_insert->next = circular_linked_list -> head;
    }
    else
    {
        Node *cursor = iterate_cll(circular_linked_list, index - 1);
        node_to_insert->next = cursor->next;
        cursor->next = node_to_insert;
    }
}


