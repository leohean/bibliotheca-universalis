#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "../Common/Node.h"

typedef struct LinkedList{
    Node *head;
    int length;

    void (*insert) (struct LinkedList *linked_list, int index, void *data, unsigned long size);
    void (*remove) (struct LinkedList *linked_list, int index);
    void * (*retrieve) (struct LinkedList *linked_list, int index);
}LinkedList;

LinkedList linked_list_constructor(void);
void linked_list_destructor(LinkedList *linked_list);

#endif

