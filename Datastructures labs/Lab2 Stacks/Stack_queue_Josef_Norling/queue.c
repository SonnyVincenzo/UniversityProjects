//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

//Memory allocation for the queue
queue_t* create_queue(){

    queue_t* q = (queue_t*)malloc(sizeof(queue_t));
    q->front = q->rear = NULL;
    return q;
}

//Adds a node to the back of the queue, FIFO (first in first out)
void enqueue(queue_t *q, task_t *t){

    node_t *new_node = (node_t*)malloc(sizeof(node_t));
    new_node->data = t;
    new_node->next = NULL;

    if(q->rear == NULL){
        q->front = q->rear = new_node;
        return;
    }

    q->rear->next = new_node;
    q->rear = new_node;
}

//Deletes a node from the front of the queue FIFO, (first in first out)
task_t* dequeue(queue_t *q){


    if(is_empty(q)){
        return NULL;
    }

    node_t *temp = q->front;
    task_t *data_ptr = temp->data;

    q->front = q->front->next;
    if(q->front == NULL){
        q->rear = NULL;
    }

//Frees the memory allocation to delete the queue node without causing a memory leak
    free(temp);
    return data_ptr;
}


void display_queue(queue_t *q){

    node_t *current = q->front;

    if(current == NULL){
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue: ");
    while(current != NULL){
        printf("[Time: %d, Pages %d] ", current->data->time_stamp, current->data->pages);
        current = current->next;
    }
    printf("\n");
}

int is_empty(queue_t *q){
    return(q->front == NULL);
}
