//2024 Josef Norling

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include "header.h"



//function that shuffles the array in random set of numbers
void shuffle(unsigned int arr[], int n){

    for (int i = n - 1; i > 0; i--){
        int j = rand() % (i + 1);

        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

}

//The function for an almost ordered array
void idk(unsigned int arr[], int n) {
  int err = n * 0.04;

  for(int i = 0; i < err; i++) {
    arr[i] = rand() + arr[i] + 1;
  }

}

//Function that reverses an array
void reverse(unsigned int arr[], int n){

    for (int i = 0; i < n / 2; i++) {
        
        unsigned int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }

}

//Insertion sort function, beg stands for beginning of the array so it only
//goes through the subarray and not the whole array
void insertionSort(unsigned int arr[], int beg, int n, unsigned int *op){

    int i=0, j=0, v=0;

    for(i = beg; i < n-1; i++){
        v = arr[i];
        j = i - 1;

        (*op)++;
        while( j >= beg && arr[j] > v){
            arr[j + 1] = arr[j];
            j = j - 1;
            (*op)++;
        }
        arr[j + 1] = v;
    }
}

//Swap function for Quicksort
void swap(int* xp, int* yp){

    int temp;
    temp = *xp;
    *xp = *yp;
    *yp = temp;
}

//Partition function, using Hoare's algorithm
int partition(unsigned int arr[], int l, int r, unsigned int *op){
    int piv = arr[l];
    int i = l - 1;
    int j = r + 1;

    while (1){
        do{
            i = i + 1;
            (*op)++;
        }while (arr[i] < piv && i <= r);

        do{
            j = j - 1;
            (*op)++;
        }while (arr[j] > piv);

        if(i >= j){
          return j;
        } 
        swap(&arr[i], &arr[j]); 
    }
}

//Quicksort function
void quickSort(unsigned int arr[], int l, int r, unsigned int *op){
    if (l < r){

        int split = partition(arr, l, r, op);

        quickSort(arr, l, split, op);
        quickSort(arr, split + 1, r, op);
    }
}


//New and improved Quicksort with insertion sort :)
void quickSortInsertionEdition(unsigned int arr[], int l, int r, unsigned int *op){

    //Size of subarrays (size of 10)
    int subarr = 10;


    if (l < r){
        if ((r - l + 1) <= subarr){
            //Insert sort is implemented when subarrays have 10 elements in them
            insertionSort(arr, l, r, op);
        } 
        else{
            int piv = partition(arr, l, r, op);
            quickSortInsertionEdition(arr, l, piv - 1, op);
            quickSortInsertionEdition(arr, piv + 1, r, op);
        }
    }
    
}