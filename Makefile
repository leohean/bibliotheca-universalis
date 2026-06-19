lists: test_lists

test_lists: tests/test_lists.c Lists/node.o Lists/linked_list.o Lists/circular_linked_list.o Lists/queue.o Lists/stack.o
	gcc tests/test_lists.c Lists/node.o Lists/linked_list.o Lists/circular_linked_list.o Lists/queue.o Lists/stack.o -o tests/test_lists

Lists/node.o: Common/Node.c
	gcc Common/Node.c -o Lists/node.o -c

Lists/circular_linked_list.o:
	gcc Lists/CircularLinkedList.c -o Lists/circular_linked_list.o -c

Lists/linked_list.o: Lists/LinkedList.c
	gcc Lists/LinkedList.c -o Lists/linked_list.o -c

Lists/queue.o: Lists/Queue.c
	gcc Lists/Queue.c -o Lists/queue.o -c

Lists/stack.o: Lists/Stack.c 
	gcc Lists/Stack.c -o Lists/stack.o -c

clean:
	sudo rm -rf Lists/*.o