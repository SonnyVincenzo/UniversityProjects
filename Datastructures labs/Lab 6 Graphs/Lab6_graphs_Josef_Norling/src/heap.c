//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "heap.h"

minHeapNode_t* new_min_heap_node(int n, int dist){

    //malloc so no memory leak
    minHeapNode_t* node = malloc(sizeof(minHeapNode_t));

    if(node == NULL){
        return NULL;
    }

    //init node values
    node->graph_node_id = n;
    node->dist = dist;
    return node;
}

//create heap with malloc so no memory leaks
minheap_t *create_heap(int m){

    //the malloc
    minheap_t *h = malloc(sizeof(minheap_t));

    if(h == NULL){
        return NULL;
    }

    //init heap
    h->max_size = m;
    h->cur_size = 0;

    //array malloc
    h->array = malloc((m+1) * sizeof(minHeapNode_t*));
    h->pos = malloc(m * sizeof(int));

    //free array if malloc fails
    if(h->array == NULL){
        free(h);
        return NULL;
    }

    return h;
}

int insert_heap(minheap_t *h, minHeapNode_t *n){

    if(h->cur_size == h->max_size){
        printf("Heap is full\n");
        return 0;
    }
    else{
        h->cur_size++;
        int index = h->cur_size;
        h->array[index] = n;

        h->pos[n->graph_node_id] = index;

        moveup(h, index);

        return 1;
    }

}

int delete_heap(minheap_t *h){

    if(is_empty(h)){
        return 0;
    }

    int min_node_id = h->array[1]->graph_node_id;

    free(h->array[1]);

    h->array[1] = h->array[h->cur_size];

    h->pos[h->array[1]->graph_node_id] = 1;

    h->cur_size--;

    movedown(h, 1);

    h->pos[min_node_id] = 0;

    return 1;
}

void decreaseKey(minheap_t* h, int n, int dist){

    //get index of graph map
    int index = h->pos[n];

    //update dist
    h->array[index]->dist = dist;

    moveup(h, index);
}

minHeapNode_t *findmin(minheap_t *h){

    if(is_empty(h)){
        return NULL;
    }
    
    return h->array[1];

}

//destroy heap by freeing whole array
void destroy_heap(minheap_t *h){

    if(h == NULL){
        return;
    }

    if(h->array != NULL){
        for(int i = 1; i <= h->cur_size; i++){
            free(h->array[i]);
        }
        free(h->array);
    }

    if(h->pos != NULL){
        free(h->pos);
    }

    free(h);
}


void display_heap(minheap_t *h){

    if(is_empty(h)){
        printf("Heap is empty.\n");
        return;
    }

    printf("\n");
}


int is_empty(minheap_t *h){

    return h->cur_size == 0;
}

//swap function for moveup and movedown
void swap(minheap_t *h, int a, int b){

    //store the swap nodes
    minHeapNode_t *temp = h->array[a];
    h->array[a] = h->array[b];
    h->array[b] = temp;

    //update graph map
    h->pos[h->array[a]->graph_node_id] = a;
    h->pos[h->array[b]->graph_node_id] = b;
}

//moveup function for heap so the structure doesn't mess up
void moveup(minheap_t *h, int pos){

    int parent;
    
    if(pos <= 1){
        return;
    }

    parent = pos/2;

    //if parent has bigger distance than the current element, swap them
    if(h->array[parent]->dist > h->array[pos]->dist){

        swap(h, parent, pos);
        moveup(h, parent);
    }

}

//movedown function for heap so heap structure doesn't mess up
void movedown(minheap_t *h, int k){

    int smallest = k;
    int left = 2*k;
    int right = 2*k + 1;

    //look if left child is smaller than current
    if(left <= h->cur_size && h->array[left]->dist < h->array[smallest]->dist){
        smallest = left;
    }

    //look if right child is smaller than current
    if(right <= h->cur_size && h->array[right]->dist < h->array[smallest]->dist){
        smallest = right;
    }

    //if smallest element is not current, swap and move down
    if(smallest != k){
        swap(h, k, smallest);
        movedown(h, smallest);
    }

}