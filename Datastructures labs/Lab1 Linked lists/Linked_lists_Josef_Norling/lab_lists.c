//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lab_lists.h"


//The display function, the output is basically "1. Number: 1234567890 Name: John Johnson"¨
void display(node_t *start){

    //Checks if the code is empty
    if(start == NULL){
        printf("Empty...\n");
        return;
    }

    //The ordinal declaration
    int count = 1;

    node_t *current = start;

    while(current != NULL){

        printf("%d. Number: %d Name: %s\n", count, current->PhoneNum, current->name);
        current = current->next;
        count++;
    }
    printf("--------------------------------------\n");

}

//This inserts a record at the very top of the directory
int insert_record(node_t **start){

    //Malloc declaration to prevent memory leaks
    node_t *new_node = malloc(sizeof(node_t));

    if(new_node == NULL){
        perror("Error: Memory allocation fail\n");
        return -1;
    }

    printf("Enter number: ");
    scanf("%d", &new_node->PhoneNum);
    //This prevents the input from the phone number interfering with the name input
    getchar();

    printf("Enter name: ");    
    //fgets instead of scanf so you can input first name and last name with a space inbetween
    //strcspn to remove "\n" so the output looks correct
    fgets(new_node->name, MAX, stdin);
    new_node->name[strcspn(new_node->name, "\n")] = '\0';

//This part of the code checks for duplicates so you can't put in the same record twice
    node_t *current = *start;
    while(current){
        if(current->PhoneNum == new_node->PhoneNum){
            free(new_node);
            return -1;
        }
        current = current->next;
    }

    new_node->next = *start;
    *start = new_node;
    return 0;
}


//Deletes the record by entering the phone number of your choosing
int delete_record(node_t **start, int num){

    node_t *current = *start;
    node_t *prev = NULL;

    while(current){
        if(current->PhoneNum == num){
            if(prev){
                prev->next = current->next;
            }
            else{
                *start = current->next;
            }
            free(current);
            return 0;
        }
        prev = current;
        current = current->next;
    }
    return -1;
}


//When you enter the query_directory you get put inside of a menu within a menu where you can search for a record
//either by name or by phone number depending on how you want to do it
node_t *query_directory(node_t *start, int num, char *name, int option){

    if(start == NULL){
        printf("Empty... nothing to search\n");
        return NULL;
    }

    node_t *current = start;

    if(option == 1){
        while(current != NULL){
            if(current->PhoneNum == num){
                printf("Record found: Number: %d Name: %s\n", current->PhoneNum, current->name);
                return current;
            }
            current = current->next;
        }
        printf("Number: %d not found\n",num);
    }
    else if(option == 2){
        while(current != NULL){
            if(strcmp(current->name, name) == 0){
                printf("Record found: Number: %d Name: %s\n", current->PhoneNum, current->name);
                return current;
            }
            current = current->next;
        }
        printf("Name: %s not found\n",name);
    }
    else{
        printf("Error: Invalid option\n");
    }
    return NULL;
}


//This function clears the entire list
void delete_directory(node_t **start){

    node_t *current = *start;

    while(current){
        struct node *temp = current;
        current = current->next;
        free(temp);
    }
    *start = NULL;
}