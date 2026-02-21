#include <stdio.h>
#include <stdlib.h>

struct list_node{
    int element;
    struct list_node *node;
};

int main(void){

    struct list_node *node1, *node_previous;

    for(int i = 0; i < 10; i++){
        struct list_node *node2 = malloc(sizeof(struct list_node));
        node2->element = i + 5;
        node2->node = NULL;
        if(i == 0){
        node1 = node2;
        }
        if(i > 0){
        node_previous->node = node2;
        }
        node_previous = node2;
    }
    struct list_node *current_node;
    current_node = node1;
    while(current_node != NULL){
        printf("%d ", current_node->element);
        node_previous = current_node;
        current_node = current_node->node;
        free(node_previous);
    }
    
    
    

    return 0;
}

