//the interface for the printer ADT
//Written by He Tan, Feb 2022
#include "task.h"

#ifndef PRINTER_H_ /* Include guard */
#define PRINTER_H_

//declare the printer
struct printer{
    //the number of pages the printer can print in a minute 
    int page_rate;
    //the current task the printer is printing
    struct task *current_task;
    //the time (in seconds) remaining to complete the current task
    //non-negative integer values
    unsigned int time_remaining;
};

//A simple typedef for struct printer that makes the code easier to read and not having to write struct all the time
typedef struct printer printer_t;

//do one second of printing, 
//i.e., the remaning time to complete the current task is subtracted one. 
//parameters:
//  *p, the pointer points to the printer
void tick(printer_t *);


//check whehter the printer is printing
//parameters:
//  *p, the pointer points to the printer
//return 1 (true) or 0 (false)
int is_busy(printer_t *p);


//start the next printing task
//parameters:
//  *p, the pointer points to the printer
//  *t, the pointer points to the printing task
void start_next_task(printer_t *p, task_t *t);


//display the printer's current status:
//  - the printer is no longer busy;
//  - the printer is busy, and n seconds to complete the current task. 
//parameters:
//  *p, the pointer points to the printer
void display_printer_status(printer_t *p);


#endif
