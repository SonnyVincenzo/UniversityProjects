//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "printer.h"
#include "queue.h"
#include "task.h"

int main(){

    int N = 2; //Average of one task every N seconds
    int M = 10; //The pages per task. Max amount of pages is 10
    int P = 60; //60 seconds in a minute
    int simulation_time = 10; //Total amount of seconds for entire simulation

    srand(time(NULL)); //Random number generator

    printer_t my_printer;
    my_printer.page_rate = P;
    my_printer.current_task = NULL;
    my_printer.time_remaining = 0;

    minheap_t *q = create_heap();

    printf("Simulation starts...\n");

    //The for-loop with the main code for the simulation
    for(int current_second = 1; current_second <= simulation_time; current_second++){

        printf("\nSIMULATION AT SECOND %d\n", current_second);
        printf("-------------------------\n");

        if((rand() % N) == (N - 1)){
            task_t *t = create_task(current_second);
            t->pages = 1 + rand() % M;

            insert_heap(q, t);
        }

        if(!is_busy(&my_printer) && !is_empty(q)){
            task_t *dequeued_task = findmin(q);

            if(dequeued_task != NULL){
                start_next_task(&my_printer, dequeued_task);
                delete_heap(q);
                printf("take the front task from the priority queue\n");
            }
        }
        tick(&my_printer);

        display_printer_status(&my_printer);
        display_heap(q);

        if(is_busy(&my_printer)){
            printf("printing the current task...\n");
        }
        else{
            if(is_empty(q)){
                printf("NO TASK IN QUEUE\n");
            }
        }
    }

    //free up the tasks at the end of simulation so no memory leaks
    destroy_heap(q);

    printf("SIMULATION ENDS\n");

    return 0;
}