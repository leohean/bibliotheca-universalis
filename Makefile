test_lists: test_lists.c
	gcc test_lists.c -o test_lists -L. -llists

lib_lists: Lists/node.o Lists/linked_list.o Lists/circular_linked_list.o Lists/queue.o Lists/stack.o
	gcc -shared -o liblists.so Lists/node.o Lists/linked_list.o Lists/circular_linked_list.o Lists/queue.o Lists/stack.o 

Lists/node.o: Common/Node.c
	gcc -c -fPIC -Wall Common/Node.c -o Lists/node.o

Lists/circular_linked_list.o:
	gcc -c -fPIC -Wall Lists/CircularLinkedList.c -o Lists/circular_linked_list.o

Lists/linked_list.o: Lists/LinkedList.c
	gcc -c -fPIC -Wall Lists/LinkedList.c -o Lists/linked_list.o

Lists/queue.o: Lists/Queue.c
	gcc -c -fPIC -Wall Lists/Queue.c -o Lists/queue.o

Lists/stack.o: Lists/Stack.c 
	gcc -c -fPIC -Wall Lists/Stack.c -o Lists/stack.o

clean:
	sudo rm -rf Lists/*.o