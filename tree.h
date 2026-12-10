#ifndef TREE_H
#define TREE_H

typedef struct Node {
    int data;
    struct Node* right_child;
    struct Node* left_child;
} Node;

int max_tree(Node* node);

int min_tree(Node* node);

int search_tree(Node* node, int value);

void delete_tree_by_successor(Node* node, Node* per, int value);

void delete_tree_by_perdecessor(Node* node, Node* per, int value);

void print_tree_preorder(Node* node);

void print_tree_inorder(Node* node);

void print_tree_postorder(Node* node);

int height(Node* node);

void insert_tree(Node* node, int value);

void free_tree(Node* node);

#endif