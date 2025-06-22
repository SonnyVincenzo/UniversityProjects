//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "lab_multiway_trees.h"

#define MAX 4


struct node{

    struct node *children[MAX];
    int keys[MAX - 1];
    int key_count;
};

//a typedef for struct node to node_t so I don't have to write "struct"
//all the time, making writing and reading the code easier
typedef struct node node_t;

node_t *root;

node_t *createNode(int keys[], int count, node_t *children[]){

    node_t *newNode;

    newNode = (node_t *)malloc(sizeof(node_t));
    newNode->key_count = count;
    for(size_t i = 0; i < count; i++){
        newNode->keys[i] = keys[i];
        newNode->children[i] = children[i];
    }
    
    newNode->children[count] = children[count];
    return newNode;
}


void traverse(node_t *tree, int level){

    if(tree == NULL){
        return;
    }

    for(size_t i = 0; i < tree->key_count; i++){
        traverse(tree->children[i], level + 1);
        printf("\n");
        for(size_t i = 0; i < level; i++){
            printf("  ");
        }
        printf("%d ", tree->keys[i]);
    }

    traverse(tree->children[tree->key_count], level + 1);
}

node_t *search(node_t *tree, int val){

    //Check if the node is in the tree
    //Return NULL if node isn't found
    if(tree == NULL){
        return NULL;
    }

    //A for loop that goes through the keys in the current node
    //Check every key to in the node to see if it matches what we are searching for
    for(int i = 0; i < tree->key_count; i++){

        //When the key matches, return tree
        if(val == tree->keys[i]){
            return tree;
        }
        //If the value is smaller than the current key, check the left sub tree
        if(val < tree->keys[i]){
            return search(tree->children[i], val);
        }
    }

    //If the val is larger, search the right sub tree
    return search(tree->children[tree->key_count], val);
}


int main(){

    node_t *leaf_children[MAX] = {NULL, NULL, NULL, NULL};

    //Left sub tree
    int leaf1_keys[2] = {18,27};
    node_t *leaf1 = createNode(leaf1_keys,2,leaf_children);
    int leaf2_keys[2] = {30,31};
    node_t *leaf2 = createNode(leaf2_keys,2,leaf_children);
    int leaf3_keys[2] = {36,39};
    node_t *leaf3 = createNode(leaf3_keys,2,leaf_children);

    int inter1_keys[2] = {29, 32};
    node_t *inter1_children[3] = {leaf1,leaf2,leaf3};
    node_t *inter1 = createNode(inter1_keys, 2, inter1_children);

    //Right sub tree
    int leaf4_keys[2] = {46,47};
    node_t *leaf4 = createNode(leaf4_keys,2,leaf_children);
    int leaf5_keys[3] = {54,59,61};
    node_t *leaf5 = createNode(leaf5_keys,3,leaf_children);
    int leaf6_keys[2] = {67,72};
    node_t *leaf6 = createNode(leaf6_keys,2,leaf_children);

    int inter2_keys[2] = {49,63};
    node_t *inter2_children[3] = {leaf4, leaf5, leaf6};
    node_t *inter2 = createNode(inter2_keys, 2, inter2_children);

    //Root
    node_t *root_children[2] = {inter1, inter2};
    int root_keys[1] = {45};
    root = createNode(root_keys, 1, root_children);

    //Traverse the tree
    traverse(root, 0);
    printf("\n");

    //Variable definitions for menu
    int option,value;

    //A while(1) loop for the main menu section of the code
    while(1){
        
        printf("1. Search\n");
        printf("2. Exit\n");
        printf("Enter your option: ");

        if(scanf("%d", &option) != 1){
            printf("Invalid input\n");
            //clears the input buffer so you don't get an infinite loop where the program is stuck
            while(getchar() != '\n');
            continue;
        }

        switch(option){
            case 1:
            printf("Enter the value to search for: ");
            if(scanf("%d", &value) != 1){
                printf("Invalid input\n");
                //clear the input buffer so no infinite loop
                while(getchar() != '\n');
                continue;
            }

            if(search(root, value) != NULL){
                printf("The key %d is found\n", value);
            }
            else{
                printf("The key %d is NOT found\n", value);
            }
            break;
            case 2:
            printf("Exiting...\n");
            return 0;
            break;
        }
    }
    return 0;
}