//the interface for the priority queue ADT based on min binary heap,
//and binary heap is implemented using array. 
//Written by He Tan, Spring 2022

#ifndef QUEUE_H_ /* Include guard */
#define QUEUE_H_

#include <stdio.h>
#include "graph.h"

//structure to represent a min heap node
struct minHeapNode
{
    //the id of the node in graph
    int graph_node_id;
    //the distance between the node and the starting node
    int dist;
};

//typedef for struct so I can read and write the code easier and not have to write struct every time
typedef struct minHeapNode minHeapNode_t;

//structure to the min binary heap
struct minheap{
	//the array size
    int max_size;
    //the last position of the array
    int cur_size;
    //pointer points to an array
    //The arary is used to maintain a mapping between the graph node and the node in the min heap   
    //This mapping is used when decreasing key value 
    //for example, "pos[n] = i" tells that the correspongding heap node to the graph node n is located in position i in the array
    int *pos;
	//pointer points to an array of pointers to the nodes in min heap
	struct minHeapNode** array;
};

//typedef for struct
typedef struct minheap minheap_t;

//create a new heap node
//parameters: n, the graph node id
//            dist, the distance between the graph node and the starting node
//return: the pointer points to the heap node
minHeapNode_t* new_min_heap_node(int n, int dist);

//create an empty binary heap
//parameters: m, the max size of the array
minheap_t *create_heap(int m);
//insert an element 
//parameters: h, the pointer points to the heap.
//            t, the adjacent list node to be inserted into the queue
//return:  0, the heap is full.
//		   1, the element is inserted.
int insert_heap(minheap_t *h, minHeapNode_t *n);
//delete an element from the heap
//parameters: h, the pointer points to the heap.
//return: 0, the heap is full.
//		  1, the element is deleted.
int delete_heap(minheap_t *h);
//decrease the key value (i.e. the dist value of the node n to the starting node),
//  and move up the node until the heap property is satisfied 
//parameter: h, the pointer points to the heap.
//           n, the id of the node
//           dist, the dist value of the node
void decreaseKey(minheap_t* h, int n, int dist);
//find the minimun value in a heap 
//parameters: h, the pointer points to the heap.
//return: the printing task which has the smallest number of pages 
minHeapNode_t *findmin(minheap_t *h);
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

//Im gonna add these functions to the heap because they will assist me a lot 
//and makes it easier to read the code and debug
void swap(minheap_t *h, int a, int b);
void moveup(minheap_t *h, int pos);
void movedown(minheap_t *h, int pos);


#endif