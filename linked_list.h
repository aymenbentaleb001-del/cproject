#ifndef LINKED_LIST_H
#define LINKED_LIST_H

typedef struct NodeLL {
    int data;
    struct NodeLL* next;
} NodeLL;

void insert_ll(NodeLL** head, int value);

void delete_ll(NodeLL** head, int value);

void free_ll(NodeLL* node);

void print_ll(NodeLL* node);

#endif 