#include "LinkedList.h"
#include <string.h>
#include <stdio.h>

int main()
{
    LinkedList linked_list = linked_list_constructor();
    linked_list.insert(&linked_list, 0, "27", strlen("27"));
    linked_list.insert(&linked_list, 0, "0812", strlen("0812"));

    Node *cursor = linked_list.head;
    
    while(cursor!=NULL){
        printf("%s\n",(char*)cursor->data);
        cursor = cursor->next;
    }
}