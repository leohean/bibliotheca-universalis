#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H

#include "../Common/Node.h"

typedef struct CircularLinkedList{
    Node *head;
    int length;

    void (*insert)(struct CircularLinkedList *circular_linked_list, int index, void* data, unsigned long size);
    void (*delete)(struct CircularLinkedList *circular_linked_list, int index);
}CircularLinkedList;

CircularLinkedList circular_linked_list_constructor(void);
void circular_linked_list_destructor(CircularLinkedList *circular_linked_list);

#endif