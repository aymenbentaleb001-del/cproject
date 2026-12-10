#include <stdio.h>
#include <stdlib.h>
#include "tree.h"
#include "linked_list.h"

int main() {
    NodeLL* head = (NodeLL* )malloc(sizeof(NodeLL));
    head->data = 1;
    head->next = NULL;

    Node* root = (Node* )malloc(sizeof(Node));
    root->data = 0;
    root->right_child = NULL;
    root->left_child = NULL;

    int arr[] = {2, 4, 8, 10, 12, 3, 5, 7, 9, 11};
    for (size_t i = 0; i < 10; i++) {
        insert_ll(&head, arr[i]);
    }
    NodeLL* node = head;
    while (node != NULL) {
        insert_tree(root, node->data);
        node = node->next;
    }
    print_ll(head);
    delete_ll(&head, 11);
    delete_ll(&head, 1);
    print_ll(head);
    printf("min: %d ", min_tree(root));
    printf("max: %d\n", max_tree(root));
    print_ll(head);
    print_tree_inorder(root);
    delete_tree_by_perdecessor(root, NULL, 0);
    delete_tree_by_successor(root, NULL, 9);
    print_tree_inorder(root);
    free_ll(head);
    free_tree(root);
    return 0;
}