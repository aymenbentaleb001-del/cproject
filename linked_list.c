#include <stdio.h>
#include <stdlib.h>

typedef struct NodeLL {
    int data;
    struct NodeLL* next;
} NodeLL;

void insert_ll(NodeLL** head, int value) {
    NodeLL* cur = *head;
    NodeLL* per = NULL;
    while (cur != NULL && cur->data < value) {
        per = cur;
        cur = cur->next;
    }
    NodeLL* new_node = malloc(sizeof(NodeLL));
    new_node->data = value;
    new_node->next = cur;
    per->next = new_node;
    if (per == NULL) {
        *head = new_node;
    }
}
void delete_ll(NodeLL** head, int value) {
    NodeLL* cur = *head;
    NodeLL* per = NULL;
    while (cur != NULL && cur->data != value) {
        per = cur;
        cur = cur->next;
    }
    if (per == NULL) {
        *head = cur->next;
        
    }
    else if (cur != NULL){
        per->next = cur->next;
    }
    free(cur);
}
void print_ll(NodeLL* node) {
    if (node == NULL) {
        printf("\n");
        return;
    }
    printf("%d", node->data);
    print_ll(node->next);
}
void free_ll(NodeLL* node) {
    if (node == NULL) {
        return;
    }
    free_ll(node->next);
    free(node);
}