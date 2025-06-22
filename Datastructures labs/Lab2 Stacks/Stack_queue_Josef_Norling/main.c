//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "printer.h"
#include "queue.h"
#include "task.h"

int main(){
    int N = 2; //Average of one task every N seconds
    int M = 5; //The pages per task where the max amount of pages is 5
    int P = 60; //60 seconds in a minute, hence why P = 60
    int simulation_time = 10; //Total amount of seconds for the entire simulation

    srand(time(NULL)); //The random number generator so every run is different

    printer_t my_printer;
    my_printer.page_rate = P;
    my_printer.current_task = NULL;
    my_printer.time_remaining = 0;

    queue_t *q = create_queue();

    printf("Printer starting...\n");

    //The for-loop with the main code for the simulation 
    for(int current_second = 1; current_second < simulation_time; current_second++){

        printf("\nSIMULATION AT SECOND %d\n", current_second);
        printf("---------------------------\n");

        if((rand() % N) == (N - 1)){
            task_t *t = create_task(current_second);
            t->pages = 1 + rand() % M;
            enqueue(q, t);
        }

        if(!is_busy(&my_printer) && !is_empty(q)){
            task_t *dequed_task = dequeue(q);
            if(dequed_task != NULL){
                start_next_task(&my_printer, dequed_task);
            }
        }
        tick(&my_printer);


        if(!is_busy(&my_printer)){
            printf("THE PRINTER IS BUSY\n");
            printf("%u seconds to complete the current task.\n", my_printer.time_remaining);
        }
        else{
            printf("THE PRINTER IS NO LONGER BUSY\n");
        }

        printf("TASKS IN QUEUE:\n");
        if(!is_empty(q)){
            node_t *current_node = q->front;
            while(current_node != NULL){
                printf("TASK [%d pages, arrives at second %d],\n", current_node->data->pages, 
                current_node->data->time_stamp);

                current_node = current_node->next;
            }
        }

    }

    //Free up any tasks at the end of the simulation to prevent memory leaks
    while(!is_empty(q)){
        task_t *task_to_free = dequeue(q);
        if(task_to_free != NULL){
            free(task_to_free);
        }
    }

    free(q);

    printf("\nSIMULATION ENDS\n");
    return 0;
}