//2025 Josef Norling

#include <stdio.h>
#include <stdlib.h>
#include "graph.h"

graph_t* createGraph(int no_of_nodes){

    //malloc so no memory leak
    graph_t* graph = malloc(sizeof(graph_t));
    graph->N = no_of_nodes;

    //create array for adjacency list
    graph->array = malloc(no_of_nodes * sizeof(struct adjList));

    //init each adj list
    for(int i = 0; i < no_of_nodes; ++i){
        adjListNode_t* node = malloc(sizeof(adjListNode_t));
        node->graph_node_id = i;
        node->next = NULL;
        graph->array[i].head = node;
    }
    
    return graph;
}

void displayGraph(graph_t* graph, char **cities){

    for(int i = 0; i < graph->N; i++){
        adjListNode_t* head = graph->array[i].head;

        printf("Adjacency list of vertex %d (%s)", i, cities[i]);

        adjListNode_t* adj_node = head->next;
        while(adj_node != NULL){
            printf(" -> %d (%s, weight: %d)", adj_node->graph_node_id,
                    cities[adj_node->graph_node_id], adj_node->weight);
    
            adj_node = adj_node->next;
        }
        printf("\n");
    }

    printf("\n");
}

void addEdge(graph_t* graph, int source, int target, int weight){

    //finds the adjlist for source node
    adjListNode_t* adjListNode = graph->array[source].head;

    //create edge with malloc so no memory leak
    adjListNode_t* newAdjListNode = malloc(sizeof(struct adjListNode));
    newAdjListNode->graph_node_id = target;
    newAdjListNode->weight = weight;
    newAdjListNode->next = NULL;

    //add target node to end of adj list
    while(adjListNode->next != NULL){
        adjListNode = adjListNode->next;
    }
    adjListNode->next = newAdjListNode;

}

//deletes edges by freeing the malloc
void deleteEdge(graph_t* graph, int source, int target){

    if(source >= graph->N || target >= graph->N){
        printf("The source or target node doesn't exist in the graph");
        return;
    }

    if(graph->array[source].head->next == NULL){
        printf("The edge doesn't exist in the graph!");
        return;
    }
    else{

        adjListNode_t* prev = graph->array[source].head;
        adjListNode_t* temp = graph->array[source].head->next;

        while(temp != NULL && temp->graph_node_id != target){
            prev = temp;
            temp = temp->next;
        }

        if(temp == NULL){
            printf("The edge doesn't exist in the graph!");
            return;
        }

        prev->next = temp->next;

        free(temp);
    }

}