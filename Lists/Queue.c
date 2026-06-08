#include "Queue.h"

void queue_push(Queue *queue, void *data, unsigned long size);
void * queue_peek(Queue *queue);
void queue_pop(Queue *queue);

Queue queue_constructor()
{
    Queue queue;

    queue.list = linked_list_constructor();

    queue.push = queue_push;
    queue.peek = queue_peek;
    queue.pop = queue_pop;

    return queue;
}

void queue_destructor(Queue *queue)
{
    linked_list_destructor(&queue->list);
}

void queue_push(Queue *queue, void *data, unsigned long size)
{
    queue->list.insert(&queue->list, queue->list.length, data, size);
}

void * queue_peek(Queue *queue)
{
    void *data = queue->list.retrieve(&queue->list, 0);
    return data;
}

void queue_pop(Queue *queue){
    queue->list.remove(&queue->list, 0);
}