//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

//Basic definitions for stack
#define MAX 10
char stack[MAX];
int top = -1;

//Prototype functions
int push(char c);
char pop();
int isEmpty();
int isValid(char out, char in);
int checker(const char *exp);

//The push function
int push(char c){

    //Check for stack overflow
    if(top == MAX - 1){
        return 0;
    }

    top++;
    stack[top] = c;
    return 1;
}

//The pop function
char pop(){
    //Check for stack overflow and return null
    if(top == -1){
        return '\0';
    }

    char c = stack[top];
    top--;
    return c;
}

//Checks if the stack is empty and simply returns -1 if it is
int isEmpty(){

    return top == -1;
}

//An if statement that sets the conditions for whether the parenthesis is valid or not according to its specified rank
//where "{}" is at the top, then "[]" and finally "()" at the bottom
int isValid(char out, char in){

    if(out == '{'){
        return true;
    }
    else if(out == '['){
        return(in == '[' || in == '(');
    }
    else if(out == '('){
        return(in == '(');
    }
    return false;
}


//The function that checks if the inputted expression is correct (That the parentheses are actually nested and not open)
int checker(const char *exp){

    top = -1;
    //This is to make sure that you can only input parentheses so inputs like "Hi" or "123" become valid
    bool inputFix = true;

    for(int i = 0; exp[i] != '\0'; i++){
        char curr = exp[i];
        if(curr == '(' || curr == '[' || curr == '{'){
            if(!isEmpty()){
                if(!isValid(stack[top], curr)){
                    return false;
                }
            }
            if(!push(curr)){
                return false;
            }
        }
        else if(curr == ')' || curr == ']' || curr == '}'){
            if(isEmpty()){
                return false;
            }
            //These are the basic conditions for a valid pair
            char isPopped = pop();
            bool validPair = false;
            if((isPopped == '(' && curr == ')') ||
               (isPopped == '[' && curr == ']') ||
               (isPopped == '{' && curr == '}')){
                validPair = true;
            }
            if(!validPair){
                return false;
            }

        }
        else{
            inputFix = false;
            continue;
        }
    }

    if(!inputFix){
        return false;
    }

    return isEmpty();
}




//The main is a while(1) menu that you can also exit, this made testing the code significantly easier 
int main(){
    
    char exp[50];
    
    while(1){
        printf("Type exit to quit\n");
        printf("Enter your expression: \n");

        if(scanf("%49s", exp) != 1){
            printf("Invalid input\n");
            //clears the input buffer in order to prevent buffer overflow
            while(getchar() != '\n');
            continue;
        }
        //Exit option
        if(strcmp(exp, "exit") == 0){
            printf("Exiting...\n");
            break;
        }

        if(checker(exp)){
            printf("Valid expression!\n");
        }
        else{
            printf("Invalid expression!\n");
        }
    }
    return 0;
}