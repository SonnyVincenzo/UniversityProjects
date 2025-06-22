//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "printer.h"

void tick(printer_t *p){

    //Simply checks if there is a task going on currently
    if(p->current_task == NULL){
        return;
    }

    //This is to simulate every second of the print until it reaches 0 and then frees the memory
    if(p->time_remaining > 0){

        p->time_remaining--;
        if(p->time_remaining == 0){
            free(p->current_task);
            p->current_task = NULL;
        }
    }
}

int is_busy(printer_t *p){

    //This simply checks if there is a task currently ongoing where != NULL means ongoing
    return(p->current_task != NULL);
}

void start_next_task(printer_t *p, task_t *t){
    //This formula takes the total amount of pages * 60 (for each second) divided by the page rate
    p->current_task = t;
    p->time_remaining = (t->pages *60 + p->page_rate -1) / p->page_rate;
}

void display_printer_status(printer_t *p){

    if(is_busy(p)){
        printf("Printer is busy, %u seconds remaining.\n", p->time_remaining);
    }
    else{
        printf("Printer is free.\n");
    }
}