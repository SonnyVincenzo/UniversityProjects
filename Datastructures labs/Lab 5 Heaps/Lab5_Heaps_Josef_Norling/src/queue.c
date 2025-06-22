//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

struct minheap{

    task_t **array;
    int max_size;
    int cur_pos;
};

//Typedef for struct to simplify code making it easier to write and read and I don't have to type struct all the time
typedef struct minheap minheap_t;

//Create the heap with a malloc for safety so no memory leaks
minheap_t *create_heap(){

    //Memory allocation
    minheap_t *h = malloc(sizeof(minheap_t));

    if(h == NULL){
        return NULL;
    }

    //Initializing the heap
    h->max_size = 20;
    h->cur_pos = 0;

    //Malloc for the array
    h->array = malloc(sizeof(task_t*) * (h->max_size + 1));

    //Free the array if malloc fails for safety
    if(h->array == NULL){
        free(h);
        return NULL;
    }
    return h;
}

//Deletes the entire heap by freeing the malloc
void destroy_heap(minheap_t *h){

    if(h == NULL){
        return;
    }

    if(h->array != NULL){
        for(int i = 1; i <= h->cur_pos; ++i){
            free(h->array[i]);
        }
        free(h->array);
    }
    free(h);
}

//Checks if heap is empty and returns 1 if empty and 0 if not empty
int is_empty(minheap_t *h){

    return h->cur_pos == 0;
}

//Insert task into heap, returns 1 if heap has extra space left and returns 0 if it's full
int insert_heap(minheap_t *h, task_t *t){

    if(h->cur_pos == h->max_size){
        printf("Heap is full\n");
        return 0;
    }
    else{
        h->cur_pos++;
        h->array[h->cur_pos] = t;
        moveup(h, h->cur_pos);
        return 1;
    }
}

//Deletes the minimum element from the heap
int delete_heap(minheap_t *h){

    //Check if the heap is empty
    if(is_empty(h)){
        return 0;
    }

    h->array[1] = h->array[h->cur_pos];
    h->cur_pos--;
    movedown(h, 1);
    
    return 1;
}

//Finds the minimum task in heap, returns NULL if empty and returns the element if not empty
task_t *findmin(minheap_t *h){
    
    if(is_empty(h)){
        return NULL;
    }
    
    return h->array[1];
}

//Displays the tasks in the heap
void display_heap(minheap_t *h){

    if(is_empty(h)){
        printf("Heap is empty.\n");
        return;
    }

    printf("TASKS IN QUEUE: ");
    
    for(int i = 1; i <= h->cur_pos; i++){
        printf("[task: %d pages, arrives at %ds], ", h->array[i]->pages, h->array[i]->time_stamp);
    }

    printf("\n");
}

//moves an element up to the heap to restore heap structure after a new insert
void moveup(minheap_t *h, int pos){

    int parent;
    task_t *temp;

    if(pos <= 1){
        return;
    }

    parent = pos/2;

    //If parent has more pages than current element, swap them
    if(h->array[parent]->pages > h->array[pos]->pages){
        temp = h->array[parent];
        h->array[parent] = h->array[pos];
        h->array[pos] = temp;

        moveup(h, parent);
    }
    //else if pages are equal, prioritize by shortest print time (first come first serve)
    else if(h->array[parent]->pages == h->array[pos]->pages &&
            h->array[parent]->time_stamp > h->array[pos]->time_stamp){
        
        temp = h->array[parent];
        h->array[parent] = h->array[pos];
        h->array[pos] = temp;

        moveup(h, parent);
    }
}

//The opposite of moveup, function moves an element down the heap after an element is deleted
void movedown(minheap_t *h, int k){
    int smallest = k;
    int left = 2 * k;
    int right = 2 * k + 1;
    task_t *temp;

    //Left
    //Check if left child is smaller than current smallest
    if(left <= h->cur_pos && h->array[left]->pages < h->array[smallest]->pages){
        smallest = left;
    }
    //else if pages are equal, check shortest print time
    else if(left <= h->cur_pos && h->array[left]->pages == h->array[smallest]->pages &&
            h->array[left]->time_stamp < h->array[smallest]->time_stamp){
        smallest = left;        
    }

    //Right heap
    //Check if right child is smaller than current smallest
    if(right <= h->cur_pos && h->array[right]->pages < h->array[smallest]->pages){
        smallest = right;
    }
    //else if pages equal, check shortest print time
    else if(right <= h->cur_pos && h->array[right]->pages == h->array[smallest]->pages &&
            h->array[right]->time_stamp < h->array[smallest]->time_stamp){
        smallest = right; 
    }

    //If smallest element is not current position, swap and move down
    if(smallest != k){

        temp = h->array[k];
        h->array[k] = h->array[smallest];
        h->array[smallest] = temp;

        movedown(h, smallest);
    }

}