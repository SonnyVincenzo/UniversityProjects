/******************************************************************
 * Lab1. Linked Lists (TDRK12 Spring 2023)
 * This header file includes signatures of the functions and 
 * declaration of a structure to be implemenetd in your solution.
 * Written by Vladimir Tarasov, Spring 2023
********************************************************************/

#ifndef LAB_LISTS_H  /* Include guard */
#define LAB_LISTS_H

/*
 * A structure implementing a linked list node for the phone directory
 * Every linked list node shall contain:
 * - A phone number, e.g. as a string of digits. 
 *   The phone no. also functions as the ID of a record.
 * - The name of a person having this phone number.
 *   (it can be first name, last name or both names)
 * - A pointer to the next node of a list.
 */

//This code is for the char array which is the only array I will be using and
//since it always 50, I will declare it as MAX
#define MAX 50

//Struct Declaration
struct node{
    int PhoneNum;
    char name[MAX];
    struct node *next;
};

//This makes it so that every time I write a function with the struct,
//I only have to type "node_t" instead of "struct node", making the code easier to read.
typedef struct node node_t;

/*
 * Displays all records in the telephone directory.
 * Input:
 * - the pointer to the start node of the list
 * Otput for each record:
 * - the ordinal number of the record in the directory
 * - the phone no.
 * - the name
 */
void display(node_t *start);

/*
 * Inserts a new record at the beginning of the directory.
 * Fist checks that the record already exists -
 * duplicates are not allowed.
 * Input:
 * - the pointer to the pointer to the first list node
 * Returns:
 * 0 if the insertion is successful,
 * -1 if the node already exists in the directory
 */
int insert_record(node_t **start);

/*
 * Deletes a record with the given phone no.
 * If the record does not exist, the deletion is unsuccessful.
 * Inputs:
 * - the pointer to the pointer to the first list node
 * - the phone no.
 * Returns:
 *  0 if successful,
 *  -1 otherwise.
 */
int delete_record(node_t **start, int num);

/*
 * Queries the directory by phone no. or name
 * Inputs:
 * - the pointer to the first list node
 * - option flag that is set to 1 to search by phone 
 *   or 2 to search by name
 * - the phone no. or name
 * Returns
 * - the pointer to the found record or NULL if not found
 */
node_t *query_directory(node_t *start, int num, char *name, int option);

/*
 * Deletes all records in the telephone directory
 * and sets the start pointer to NULL.
 * It is supposed to be called before exiting.
 * Input:
 * - the pointer to the pointer to the first list node
 */
void delete_directory(node_t **start);

#endif  // LAB_LISTS_H