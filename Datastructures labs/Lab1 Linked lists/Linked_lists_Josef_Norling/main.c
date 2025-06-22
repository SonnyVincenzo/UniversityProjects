//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lab_lists.h"

int main(){

    node_t *start = NULL;
    int option, phoneNumber,search_mode,optionFix;
    char name[MAX];

    while(1){
        printf("****MAIN MENU****\n");
        printf("1. Display directory\n");
        printf("2. Add a new record\n");
        printf("3. Delete a record\n");
        printf("4. Search for a record\n");
        printf("5. Clear entire directory\n");
        printf("6. EXIT\n");
        printf("Enter your option : \n");

        /*By implementing getchar while picking an option, it prevents a string input from making
        the loop go crazy and restarting over and over again. The getchar clears your last input 
        and continues like it would normally
        */
        optionFix = scanf("%d", &option);

        if(optionFix != 1){
            printf("Error: Pick a number between 1 and 6\n");
            while(getchar() != '\n');
            continue;
        }

        switch(option){
            case 1:
                display(start);
                break;
            case 2:
                if(insert_record(&start) == 0){
                    printf("New record added\n");
                }
                else{
                    printf("Invalid input or record already exists\n");
                }
                break;
            case 3:
                printf("Enter number you want to delete: ");
                scanf("%d", &phoneNumber);
                if(delete_record(&start, phoneNumber) == 0){
                    printf("Number has been deleted\n");
                }
                else{
                    printf("Number not found\n");
                }
                break;
            case 4:
                printf("Search mode: \n");
                printf("1. search by number\n");
                printf("2. search by name\n");
                printf("3. Exit\n");
                printf("Enter your option: ");
                if(scanf("%d", &search_mode) != 1){
                    while(getchar() != '\n');
                    break;
                }
                while(getchar() != '\n');

                if(search_mode == 1){
                    printf("Enter number: ");
                    if(scanf("%d", &phoneNumber) != 1){
                        printf("Number not found\n");
                        /*whenever "while(getchar() != '\n');" appears in case 4 it clears the input buffer
                        This prevents leftover inputs from before and makes the
                        function query_directory() run like it should
                        */
                        while(getchar() != '\n');
                        break;
                    }
                    while(getchar() != '\n');
                    query_directory(start, phoneNumber, NULL, 1);
                }
                else if(search_mode == 2){
                    printf("Enter name: ");
                    if(fgets(name, MAX,stdin) == NULL){
                        printf("Name not found\n");
                        break;
                    }
                    name[strcspn(name, "\n")] = 0;
                    query_directory(start, 0, name, 2);
                }
                else if(search_mode == 3){
                    printf("Exiting search mode...\n");
                    break;
                }
                else{
                    printf("Error: Pick a number between 1 and 3\n");
                }
                break;
            case 5:
                delete_directory(&start);
                printf("Directory cleared\n");
                break;
            case 6:
                return 0;
            default:
            printf("Error: Pick a number between 1 and 6\n");
        }
    }
}