#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct Node {
    int data;
    struct Node* right_child;
    struct Node* left_child;
} Node;

int max_tree(Node* node) {
    if (node == NULL) {
        return 0;
    }
    if(node->right_child == NULL) {
        return node->data;
    }
    else {
        return max_tree(node->right_child);
    }
}

int min_tree(Node* node) {
    if (node == NULL) {
        return 0;
    }
    if(node->left_child == NULL) {
        return node->data;
    }
    else {
        return min_tree(node->left_child);
    }
}

int search_tree(Node* node, int value) {
    if (node == NULL) {
        return 0;
    }
    if (node->data == value) {
		return 1;  
    }
    if (node->data < value) {
		return search_tree(node->right_child, value);
	}
	else {
		return search_tree(node->left_child, value);
	}
}
void delete_tree_by_successor(Node* node, Node* per, int value) {
	if (node == NULL) {
		return;
	}
	if (node->data == value) {
		if (node->right_child == NULL && node->left_child == NULL) {
			free(node);
		}
		else if (node->right_child != NULL && node->left_child == NULL) {
			Node* temp = node;
			per->left_child = node->left_child;
			free(temp);
		}
		else if (node->right_child == NULL && node->left_child != NULL) {
			Node* temp = node;
			per->right_child = node->right_child;
			free(temp);
		}
		else {
			int min_right_subtree = min_tree(node->right_child);
			node->data = min_right_subtree;
			delete_tree_by_successor(node->right_child, node, min_right_subtree);
		}
	}
	else if (node->data < value) {
		delete_tree_by_successor(node->right_child, node, value);
	}
	else {
		delete_tree_by_successor(node->left_child, node, value);
	}
}

void delete_tree_by_perdecessor(Node* node, Node* per, int value) {
	if (node == NULL) {
		return;
	}
	if (node->data == value) {
		if (node->right_child == NULL && node->left_child == NULL) {
			free(node);
		}
		else if (node->right_child != NULL && node->left_child == NULL) {
			Node* temp = node;
			per->left_child = node->left_child;
			free(temp);
		}
		else if (node->right_child == NULL && node->left_child != NULL) {
			Node* temp = node;
			per->right_child = node->right_child;
			free(temp);
		}
		else {
			int max_left_subtree = max_tree(node->left_child);
			node->data = max_left_subtree;
			delete_tree_by_perdecessor(node->right_child, node, max_left_subtree);
		}
	}
	else if (node->data < value) {
		delete_tree_by_perdecessor(node->right_child, node, value);
	}
	else {
		delete_tree_by_perdecessor(node->left_child, node, value);
	}
}

void print_tree_preorder(Node* node) {
	if (node == NULL) {
		printf("\n");
		return;
	}
	printf("%d ", node->data);
	print_tree_preorder(node->left_child);
	print_tree_preorder(node->right_child);
}

void print_tree_inorder(Node* node) {
	if (node == NULL) {
		printf("\n");
		return;
	}
	print_tree_inorder(node->left_child);
	printf("%d ", node->data);
	print_tree_inorder(node->right_child);
}

void print_tree_postorder(Node* node) {
	if (node == NULL) {
		printf("\n");
		return;
	}
	print_tree_postorder(node->left_child);
	print_tree_postorder(node->right_child);
	printf("%d ", node->data);
}

int height(Node* node) {
	if (node == NULL) {
		return -1;
	}
	else {
		return 1 + max(height(node->right_child), height(node->left_child));
	}
}
void insert_tree(Node* node, int value) {
	if (node == NULL) {
		return;
	}
	if (node->right_child != NULL && node->left_child != NULL) {
		if (node->data < value) {
			insert_tree(node->right_child, value);
		}
		else {
			insert_tree(node->left_child, value);
		}
	}
	else if (node->right_child != NULL) {
		if (node->data > value) {
			Node* new_node = malloc(sizeof(Node));
			new_node->data = value;
			new_node->right_child = NULL;
			new_node->left_child = NULL;
			node->left_child = new_node;
		}
		else {
			insert_tree(node->right_child, value);
		}
	}
	else if (node->left_child != NULL) {
		if (node->data < value) {
			Node* new_node = malloc(sizeof(Node));
			new_node->data = value;
			new_node->right_child = NULL;
			new_node->left_child = NULL;
			node->right_child = new_node;
		}
		else {
			insert_tree(node->left_child, value);
		}
	}
	else {
		if (node->data < value) {
			Node* new_node = malloc(sizeof(Node));
			new_node->data = value;
			new_node->right_child = NULL;
			new_node->left_child = NULL;
			node->right_child = new_node;
		}
		else {
			Node* new_node = malloc(sizeof(Node));
			new_node->data = value;
			new_node->right_child = NULL;
			new_node->left_child = NULL;
			node->left_child = new_node;	
		}
		
	}
}

void free_tree(Node* node) {
	if (node == NULL) {
		return;
	}
	free_tree(node->right_child);
	free_tree(node->left_child);
	free(node);
}