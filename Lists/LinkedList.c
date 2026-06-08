#include "LinkedList.h"

#include <stdio.h>
#include <stdlib.h>

Node *create_node_ll(void *data, unsigned long size);
void destroy_node_ll(Node *node_to_destroy);

Node *iterate_ll(LinkedList *linked_list, int index);
void insert_ll(LinkedList *linked_list, int index, void *data, unsigned long size);
void remove_node_ll(LinkedList *linked_list, int index);


LinkedList linked_list_constructor()
{
    LinkedList new_list;
    new_list.head = NULL;
    new_list.length = 0;
    
    new_list.insert = insert_ll;
    new_list.remove = remove_node_ll;

    return new_list;
}

void linked_list_destructor(LinkedList *linked_list)
{
    Node *cursor = linked_list->head;

    while(cursor!=NULL)
    {
        Node *old = cursor;
        cursor = cursor->next;
        free(old);
    }

}

Node *create_node_ll(void *data, unsigned long size)
{
    Node *new_node = (Node*)malloc(sizeof(Node));
    *new_node = node_constructor(data, size);

    return new_node;
}

void destroy_node_ll(Node *node_to_destroy)
{
    node_destructor(node_to_destroy);
}

Node *iterate_ll(LinkedList *linked_list, int index)
{
    if(index < 0 || index >= linked_list->length)
    {
        return NULL;
    }

    Node *cursor = linked_list->head;

    for (int i = 0; i < index; i++)
    {
        cursor = cursor -> next;
    }

    return cursor;
}

void insert_ll(LinkedList *linked_list, int index, void *data, unsigned long size)
{
    Node *node_to_insert = create_node_ll(data, size);

    if(index == 0)
    {
        node_to_insert->next = linked_list->head;
        linked_list->head = node_to_insert;
    }
    else
    {
        Node *cursor = iterate_ll(linked_list, index - 1);
        node_to_insert->next = cursor -> next;
        cursor->next = node_to_insert;
    }
    linked_list->length += 1;
}

void remove_node_ll(LinkedList *linked_list, int index)
{
    if(index == 0)
    {
        Node *node_to_remove = linked_list->head;

        if(node_to_remove)
        {
            linked_list->head = node_to_remove->next;
            destroy_node_ll(node_to_remove);
        }
    }
    else
    {
        Node *cursor = iterate_ll(linked_list, index - 1);

        Node *node_to_remove = cursor->next;
        cursor->next = node_to_remove->next;

        destroy_node_ll(node_to_remove);
    }

    linked_list->length -= 1;
}

void * retrieve_ll(struct LinkedList *linked_list, int index)
{
    Node *cursor = iterate_ll(linked_list, index);
    if (cursor)
    {
        return cursor->data;
    }
    else
    {
        return NULL;
    }
}

