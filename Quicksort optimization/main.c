//2024 Josef Norling

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include "functions.c"
#define MAX 40000

int main()
{
    //Results are written on Data.txt
    FILE *w = fopen("Data.txt", "w");

    //clock_t function for measuring runtime so the results are more informative
    //and accurate instead of only checking amount of operations
    clock_t start, end;

    unsigned int arr[MAX];
    unsigned int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        arr[i] = i;
    }
        start = clock();

    // Quick sort, Ordered
    fprintf(w, "\nAlgorithm: Quick sort\n");
    fprintf(w, "\nInput: Ordered array\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }

    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);

    start = clock();

    // Quick sort, Randomised
    fprintf(w, "\nAlgorithm: Quick sort\n");
    fprintf(w, "\nInput: Randomised\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                shuffle(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                shuffle(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                shuffle(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                shuffle(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                shuffle(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                shuffle(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                shuffle(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }


    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);


    start = clock();
    // Quick sort, Almost ordered
    fprintf(w, "\nAlgorithm: Quick sort\n");
    fprintf(w, "\nInput: Almost ordered array\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                idk(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                idk(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                idk(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                idk(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                idk(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                idk(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                idk(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }
    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);

    start = clock();

    // Quick sort, Reversed
    fprintf(w, "\nAlgorithm: Quick sort\n");
    fprintf(w, "\nInput: Reversed array\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                reverse(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                reverse(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                reverse(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                reverse(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                reverse(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                reverse(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                reverse(arr, i);
                quickSort(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }
           
    
    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);


    fprintf(w,"\n//////////////////////////////////////////////////////////////////////////////////////");
    fprintf(w,"\n//////////////////////////////////////////////////////////////////////////////////////");
    fprintf(w,"\n\n");



    start = clock();

    // Quick sort with insert sort implemented, Ordered
    fprintf(w, "\nAlgorithm: Quick sort with insertion sort implemented\n");
    fprintf(w, "\nInput: Ordered array\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }

    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);
  



    start = clock();

    // Quick sort with insert sort implemented, Randomised
    fprintf(w, "\nAlgorithm: Quick sort with insertion sort implemented\n");
    fprintf(w, "\nInput: Randomised array\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                shuffle(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                shuffle(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                shuffle(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                shuffle(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                shuffle(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                shuffle(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                shuffle(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }

    

    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);

    start = clock();
    // Quick sort with insert sort implemented, Almost ordered
    fprintf(w, "\nAlgorithm: Quick sort with insertion sort implemented\n");
    fprintf(w, "\nInput: Almost ordered array\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                idk(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                idk(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                idk(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                idk(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                idk(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                idk(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                idk(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }
    
    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);

    start = clock();

    // Quick sort with insert sort implemented, Reversed
    fprintf(w, "\nAlgorithm: Quick sort with insertion sort implemented\n");
    fprintf(w, "\nInput: Reversed array\n");
    fprintf(w, "\nSize n         Operations op\n");
    fprintf(w, "\n--------------------------------\n");

    for (int i = 256; i <= MAX; i *= 2){
        unsigned int op = 0;
        switch (i){
            case 256:
                reverse(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n256                  %d\n", op);
                break;
            case 512:
                reverse(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n512                  %d\n", op);
                break;
            case 1024:
                reverse(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n1024                 %d\n", op);
                break;
            case 2048:
                reverse(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n2048                 %d\n", op);
                break;
            case 4096:
                reverse(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n4096                 %d\n", op);
                break;
            case 8192:
                reverse(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n8192                 %d\n", op);
                break;
            case 16384:
                reverse(arr, i);
                quickSortInsertionEdition(arr, 0, i - 1, &op);
                fprintf(w, "\n16384                %d\n", op);
                break;
            default:
                break;
        }
    }

    end = clock();
    fprintf(w,"\nRuntime: %.6f seconds\n", ((double)(end - start)) / CLOCKS_PER_SEC);


    fclose(w);
    return 0;
}