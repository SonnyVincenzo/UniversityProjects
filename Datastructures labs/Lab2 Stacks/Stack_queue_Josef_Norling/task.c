//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "task.h"

//The function that creates the task with a memory allocation for safety
task_t* create_task(int ct){

    task_t *t = (task_t*)malloc(sizeof(task_t));

    t->time_stamp = ct;
    return t;
}