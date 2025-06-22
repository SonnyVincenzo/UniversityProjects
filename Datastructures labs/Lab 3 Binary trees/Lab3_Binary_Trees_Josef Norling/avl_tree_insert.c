/* This source code is from the texbook Data Structures Using C, 2nd edition,
 * by Reema Thareja, Oxford University Press, 2014.
 * The detailed comments and references to the lecture slides are added by Vladimir Tarasov
 * Data Structures, 7.5 credits, Spring 2022.
 */

 //2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "lab_binary_trees.h"


// A structure implementing a node of an AVL tree. 
struct node
{
    int data;
    int balance;
    struct node *left;
    struct node *right;
};

//Typedef for struct so that I don't have to write struct all the time, making the code easier to read and write
typedef struct node node_t;

//I added braces in the if-statement because I got a warning for it
node_t *search(node_t *ptr, int data)
{
    if (ptr != NULL){
        if (data < ptr->data)
            ptr = search(ptr->left, data);
        else if (data > ptr->data)
            ptr = search(ptr->right, data);
    }
    return (ptr);
}

// A function to insert a new element into an AVL tree.
node_t *insert(int data, node_t *tree, bool *ht_inc)
{
    // ht_inc is a tricky variable. It is set to TRUE after a new node is inserted
    // as a leaf, which means that a re-balancing might be needed at a hihger
    // level of a tree, where the critical node resides. When re-balancing is  
    // done or will not be needed at a hihger level, ht_inc is set to FALSE.
    node_t *aptr, *bptr;
    if (tree == NULL)
    {
        tree = (node_t *)malloc(sizeof(node_t));
        tree->data = data;
        tree->left = NULL;
        tree->right = NULL;
        tree->balance = 0;
        *ht_inc = TRUE; // a new node is a added
        return (tree);
    }
    // A new node is inserted as a leaf.
    // First find where to add it by following the BST order
    // Then check the balance factor
    // Finally perform a rebalancing rotation
    if (data < tree->data)
    {
        // Insert in the left sub-tree
        tree->left = insert(data, tree->left, ht_inc);
        if (*ht_inc == TRUE) // a re-balancing might be needed
        {
            // Check the balance factor after the insertion
            switch (tree->balance)
            {
            case -1: /* Right heavy */
                // the node was right heavy and after insertion has become balanced.
                tree->balance = 0;
                *ht_inc = FALSE; // re-balancing will not be needed at a hihger level
                break;
            case 0: /* Balanced */
                // the node was balanced and after insertion has become left heavy.
                tree->balance = 1;
                break;
            case 1: /* Left heavy */
                // the node was left heavy and after insertion has become an unbalanced sub-tree.
                // Rebalancing rotation is needed - determine the type of rotation
                // Check the left sub-tree
                aptr = tree->left; // "tree" is A and "aptr" is B (see Fig. 10.40 in the textbook)
                if (aptr->balance == 1)
                {
                    // LL rotation: the new node is inserted in the left sub-tree of
                    // the left sub-tree of the critical node
                    printf("Left to Left Rotation\n");
                    tree->left = aptr->right; // T2 is made left sub-tree of A (see Fig. 10.40 in the textbook)
                    aptr->right = tree;             // A is made right sub-tree of B (see Fig. 10.40 in the textbook)
                    tree->balance = 0;
                    aptr->balance = 0;
                    tree = aptr; // B is moved up to the A-place (see Fig. 10.40 in the textbook)
                }
                else
                {
                    // LR rotation: the new node is inserted in the right sub-tree of
                    // the left sub-tree of the critical node
                    printf("Left to Right rotation\n");
                    bptr = aptr->right;             // "bptr" is C (see Fig. 10.44 in the textbook)
                    aptr->right = bptr->left; // T2 is made right sub-tree of B (see Fig. 10.44 in the textbook)
                    bptr->left = aptr;              // B is made left sub-tree of C (see Fig. 10.44 in the textbook)
                    tree->left = bptr->right;  // T3 is made left sub-tree of A (see Fig. 10.44 in the textbook)
                    bptr->right = tree;              // A is made right sub-tree of C (see Fig. 10.44 in the textbook)
                    if (bptr->balance == 1)
                        tree->balance = -1;
                    else
                        tree->balance = 0;
                    if (bptr->balance == -1)
                        aptr->balance = 1;
                    else
                        aptr->balance = 0;
                    bptr->balance = 0;
                    tree = bptr; // C moved up to the A-place (see Fig. 10.44 in the textbook)
                }
                *ht_inc = FALSE; //re-balancing is done
            }
        }
    }
    else if (data > tree->data)
    {
        // Insert in the right sub-tree
        tree->right = insert(data, tree->right, ht_inc);
        if (*ht_inc == TRUE) // a re-balancing might be needed
        {
            // Check the balance factor after the insertion
            switch (tree->balance)
            {
            case 1: /* Left heavy */
                // the node was left heavy and after insertion has become balanced.
                tree->balance = 0;
                *ht_inc = FALSE; // re-balancing will not be needed at a hihger level
                break;
            case 0: /* Balanced */
                // the node was balanced and after insertion has become right heavy.
                tree->balance = -1;
                break;
            case -1: /* Right heavy */
                // the node was right heavy and after insertion has become an unbalanced sub-tree.
                // Rebalancing rotation is needed - determine the type of rotation
                aptr = tree->right; // "tree" is A and "aptr" is B (see Fig. 10.44 and 10.46 in the textbook)
                if (aptr->balance == -1)
                {
                    printf("Right to Right Rotation\n");
                    tree->right = aptr->left; // T2 is made right sub-tree of A (see Fig. 10.42 in the textbook)
                    aptr->left = tree;              // A is made left sub-tree of B (see Fig. 10.42 in the textbook)
                    tree->balance = 0;
                    aptr->balance = 0;
                    tree = aptr; // B is moved up to A-palce (see slide 47)
                }
                else
                {
                    printf("Right to Left Rotation\n");
                    bptr = aptr->left;              //  "bptr" is C (see Fig. 10.46 in the textbook)
                    aptr->left = bptr->right; // T3 is made left sub-tree of B (see Fig. 10.46 in the textbook)
                    bptr->right = aptr;             // B is made right sub-tree of C (see Fig. 10.46 in the textbook)
                    tree->right = bptr->left;  // T2 is made right sub-tree of A (see Fig. 10.46 in the textbook)
                    bptr->left = tree;
                    if (bptr->balance == -1)
                        tree->balance = 1;
                    else
                        tree->balance = 0;
                    if (bptr->balance == 1)
                        aptr->balance = -1;
                    else
                        aptr->balance = 0;
                    bptr->balance = 0;
                    tree = bptr; // C is moved up to A-palce (see Fig. 10.46 in the textbook)
                }               /*End of else*/
                *ht_inc = FALSE; // re-balancing is done
            }
        }
    }
    return (tree);
}

// A function to display an AVL tree.
void display(node_t *ptr, int level)
{
    int i;
    if (ptr != NULL)
    {
        display(ptr->right, level + 1);
        printf("\n");
        for (i = 0; i < level; i++)
            printf(" ");
        printf("%d", ptr->data);
        display(ptr->left, level + 1);
    }
}

void inorder(node_t *ptr)
{
    if (ptr != NULL)
    {
        inorder(ptr->left);
        printf("% d", ptr->data);
        inorder(ptr->right);
    }
}

node_t *findLargestElement(node_t *tree){

    if((tree == NULL) || (tree->right == NULL)){
        return tree;
    }
    else{
        return findLargestElement(tree->right);
    }
}

//Right Rotation
node_t *Rotation_Right(node_t *tree, bool *ht_inc){

    printf("R0 Rotation\n");

    //Rotate tree
    node_t *aptr = tree->left;
    tree->left = aptr->right;
    aptr->right = tree;

    //After you rotate it you have to rebalance the tree
    if(aptr->balance == 0){
        tree->balance = 1;
        aptr->balance = -1;
        *ht_inc = FALSE;
    }
    else{
        tree->balance = 0;
        aptr->balance = 0;
    }
    return aptr;
}

//Left Right Rotation
node_t *Rotation_LR(node_t *tree, bool *ht_inc){

    printf("R-1 Rotation\n");

    //Rotate tree
    node_t *aptr = tree->left;
    node_t *bptr = aptr->right;
    aptr->right = bptr->left;
    bptr->left = aptr;
    tree->left = bptr->right;
    bptr->right = tree;

    //Rebalance tree
    if(bptr->balance == 1){
        tree->balance = -1;
    }
    else{
        tree->balance = 0;
    }

    if(bptr->balance == -1){
        aptr->balance = 1;
    }
    else{
        aptr->balance = 0;
    }

    bptr->balance = 0;
    return bptr;
}

//Left Rotation
node_t *Rotation_Left(node_t *tree, bool *ht_inc){

    printf("Right Rotation\n");
    
    //Rotate tree
    node_t *aptr = tree->right;
    tree->right = aptr->left;
    aptr->left = tree;

    //Rebalance tree
    if(aptr->balance == 0){
        tree->balance = -1;
        aptr->balance = 1;
        *ht_inc = FALSE;
    }
    else{
        tree->balance = 0;
        aptr->balance = 0;
    }

    return aptr;
}

//Right Left Rotation
node_t *Rotation_RL(node_t *tree, bool *ht_inc){

    printf("Right to Left Rotation\n");

    node_t *aptr = tree->right;
    node_t *bptr = aptr->left;

    //Rotate tree
    aptr->left = bptr->right;
    bptr->right = aptr;
    tree->right = bptr->left;
    bptr->left = tree;

    //Rebalance tree
    if(bptr->balance == 1){
        tree->balance = 1;
    }
    else{
        tree->balance = 0;
    }

    if(bptr->balance == 1){
        aptr->balance = -1;
    }
    else{
        aptr->balance = 0;
    }

    bptr->balance = 0;
    return bptr; 
}



//The delete function that also rotates so the AVL tree stays as an AVL tree
node_t *delete(int data, node_t *tree, bool *ht_inc){

    //Temporary pointer for freeing the memory
    node_t *ptr;

    //Check if tree is empty
    if(tree == NULL){
        *ht_inc = FALSE;
        return NULL;
    }

/////////////Check if the node you want to delete is in the left subtree//////////////////////////////////////////////////
    if(data < tree->data){

        tree->left = delete(data, tree->left, ht_inc);

        if(*ht_inc == TRUE){

            switch(tree->balance){
                case 1:
                    tree->balance = 0;
                    break;
                case 0:
                    tree->balance = -1;
                    *ht_inc = FALSE;
                    break;
                case -1:
                    if(tree->right->balance <= 0){
                        tree = Rotation_Left(tree, ht_inc);
                    }
                    else{
                        tree = Rotation_RL(tree, ht_inc);
                    }
                    break;
            }
        }
    }
////////////////////////Check if the node is in the right subtree///////////////////////////////////////////////
    else if(data > tree->data){
        
        tree->right = delete(data, tree->right, ht_inc);

        if(*ht_inc == TRUE){
            
            switch(tree->balance){
                case -1:
                    tree->balance = 0;
                    break;
                case 0:
                    tree->balance = 1;
                    *ht_inc = FALSE;
                    break;
                case 1:
                    if(tree->left->balance >= 0){
                        tree = Rotation_Right(tree, ht_inc);
                    }
                    else{
                        tree = Rotation_LR(tree, ht_inc);
                    }
                    break;
            }

        }
    }
///////////////////We found the node, now it's deleting time////////////////////////////////////////////////////
    else{

        //Check if node has one or two children under it
        if(tree->left != NULL && tree->right != NULL){

            ptr = findLargestElement(tree->left);
            tree->data = ptr->data;

            tree->left = delete(ptr->data, tree->left, ht_inc);

            if(*ht_inc == TRUE){
                
                switch(tree->balance){
                    case 1:
                        tree->balance = 0;
                        break;
                    case 0:
                        tree->balance = -1;
                        *ht_inc = FALSE;
                        break;
                    case -1:
                        if(tree->right->balance <= 0){
                            tree = Rotation_Left(tree, ht_inc);
                        }
                        else{
                            tree = Rotation_RL(tree, ht_inc);
                        }
                        break;
                }
            }
        }
        //Node has two children under it
        else{

            ptr = tree;

            if(tree->left == NULL){
                tree = tree->right;
                *ht_inc = TRUE;
            }
            else if(tree->right == NULL){
                tree = tree->left;
                *ht_inc = TRUE;
            }
            else{
                tree = NULL;
                *ht_inc = TRUE;
            }

            free(ptr);
        }
    }
    
    return tree;
}

int main()
{
    bool ht_inc;
    int data, num;
    node_t *root = NULL;

    //I added some test case arrays for test 1 and 2 so I don't have to insert the numbers myself in the runtime 
    //every single time I test for them. This saved me a lot of headaches.
    int test1[] = {45,36,63,27,39,72,37,41};
    int size1 = 8;

    int test2[] = {54,45,63,39,51,65,18,47};
    int size2 = 8;

    //Along with the other functions I added 2 more options for test 1 and 2 for... you guessed it, testing purposes
    while (1)
    {
        printf("1.Insert\n");
        printf("2.Display\n");
        printf("3.Insert test 1\n");
        printf("4.Insert test 2\n");
        printf("5.Delete\n");
        printf("6.Quit\n");
        printf("Enter your option : ");
        scanf("%d", &num);
        switch (num)
        {
        case 1:
            printf("Enter the value to be inserted : ");
            scanf("%d", &data);
            if (search(root, data) == NULL)
                root = insert(data, root, &ht_inc);
            else
                printf("Duplicate value ignored\n");
            break;
        case 2:
            if (root == NULL)
            {
                printf("Tree is empty\n");
                continue;
            }
            printf("Tree is :\n");
            display(root, 1);
            printf("\n\n");
            printf("Inorder Traversal is : ");
            inorder(root);
            printf("\n");
            break;
        case 3:
            for(int i = 0; i < size1; i++){
                printf("%d - ", test1[i]);
                if(search(root, test1[i]) == NULL){
                    root = insert(test1[i], root, &ht_inc);
                }
                else{
                    printf("test 1 already inserted\n");
                }
            }
            printf("Test 1 inserted\n");
            break;
        case 4:
            for(int i = 0; i < size2; i++){
                printf("%d - ", test2[i]);

                if(search(root, test2[i]) == NULL){
                    root = insert(test2[i], root, &ht_inc);
                }
                else{
                    printf("test 2 already inserted\n");
                }
            }
            printf("test 2 inserted\n");
            break;
        case 5: 
            printf("Enter the value to be deleted: \n");
            scanf("%d", &data);

            if(search(root, data) != NULL){
                root = delete(data, root, &ht_inc);
            }
            else{
                printf("Can't find the value\n");
            }
            break;
        case 6:
            exit(1);
        default:
            printf("Wrong option\n");
        }
    }
}
