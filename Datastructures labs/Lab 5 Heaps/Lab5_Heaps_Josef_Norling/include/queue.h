//the interface for the priority queue ADT based on min binary heap,
//and binary heap is implemented using array.
//Written by He Tan, Feb 2022
#include "task.h"

#ifndef QUEUE_H_ /* Include guard */
#define QUEUE_H_

#include <stdio.h>
#include <stdlib.h>

//an incomplete declaration for a min binary heap
//complete this in .c file.
struct minheap;

//Typedef for struct to simplify code making it easier to write and read and I don't have to type struct all the time
typedef struct minheap minheap_t;

//create an empty binary heap
minheap_t *create_heap();

//insert an element
//parameters: h, the pointer points to the heap.
//            t, the task to be inserted into the queue
//return:  0, the heap is full.
//		     1, the element is inserted.
int insert_heap(minheap_t *h, task_t *t);

//delete an element
//parameters: h, the pointer points to the heap.
//return: 0, the heap is empty.
//		    1, the element is deleted.
int delete_heap(minheap_t *h);

//find the minimun value in a heap
//parameters: h, the pointer points to the heap.
//return: the printing task which has the smallest number of pages
task_t *findmin(minheap_t *h);

//destroy a heap and release the space allocated to the heap
//parameters: h, the pointer points to the heap.
void destroy_heap(minheap_t *h);

//prints the heap represented in the array
//parameters: h, the pointer points to the heap.
void display_heap(minheap_t *h);

//check whether the queue is empty
//parameters: *q, the pointer that points to the queue
//returns: 1 (true) or 0 (false)
int is_empty(minheap_t *h);

//I added these functions to queue.h and queue.c since it assisted me by a whole lot and they were in the exercise
//Move up function in heap
void moveup(minheap_t *h, int pos);
//Move down function for heap
void movedown(minheap_t *h, int k);


#endif
