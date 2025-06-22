//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "printer.h"

void tick(printer_t *p){

    if(p->current_task == NULL){
        return;
    }

    if(p->current_task != NULL){

        if(p->time_remaining > 0){
            p->time_remaining--;
        }
        if(p->time_remaining == 0){
            p->current_task = NULL;
        }
    }
}

int is_busy(printer_t *p){
    //Checks if there is an ongoing task, "!= NULL" means ongoing
    return(p->current_task != NULL);
}

void start_next_task(printer_t *p, task_t *t){
    //This formula takes the total amount of pages * 60 (for each second) divided by the page rate
    p->current_task = t;
    p->time_remaining = (t->pages *60 + p->page_rate -1) / p->page_rate;
}

void display_printer_status(printer_t *p){

    if(is_busy(p)){
        printf("THE PRINTER IS BUSY\n");
        printf("%u seconds to complete the current task\n", p->time_remaining);
    }
    else{
        printf("THE PRINTER IS NO LONGER BUSY\n");
    }

}
