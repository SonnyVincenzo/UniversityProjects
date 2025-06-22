//the interface for the FIFO queue ADT
//Written by He Tan, Feb 2022
#include "task.h"

#ifndef QUEUE_H_ /* Include guard */
#define QUEUE_H_

//a linked list node to store a queue entry
struct node {
    //each queue entry is a printing task
	struct task *data;
	struct node *next;
};

//declare queue
struct queue {
	struct node *front, *rear;
};

//The typedefs for struct node and struct queue that makes the code easier to read and not having to write struct all the time
typedef struct node node_t;
typedef struct queue queue_t;

//create a queue
//return the pointer that points to the queue 
queue_t* create_queue();


//add a task into the queue 
//parameters:
//  *q, the pointer that points to queue 
//  *t, the pointer that points to the printing task
void enqueue(queue_t *q, task_t *t);


//delete a task from the queue 
//parameters:
//  *q, the pointer that points to the queue 
//return the dequeued task
task_t* dequeue(queue_t *q);

//display all the tasks in the queue 
//parameters:
//  *q, the pointer that points to the queue 
void display_queue(queue_t *q);

//check whether the queue is empty
//parameters:
//  *q, the pointer that points to the queue 
//return 1 (true) or 0 (false)
int is_empty(queue_t *q);


#endif
