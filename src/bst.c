/**
 * Binary Search Tree (BST) Implementation in C
 * Supports: insert, search, delete, inorder/preorder/postorder traversal
 * Author: Yasir Sharfi
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct BSTNode {
    int data;
    struct BSTNode* left;
    struct BSTNode* right;
} BSTNode;

BSTNode* bst_create(int data) {
    BSTNode* node = (BSTNode*)malloc(sizeof(BSTNode));
    if (!node) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

BSTNode* bst_insert(BSTNode* root, int data) {
    if (root == NULL) return bst_create(data);
    if (data < root->data)
        root->left = bst_insert(root->left, data);
    else if (data > root->data)
        root->right = bst_insert(root->right, data);
    return root;
}

BSTNode* bst_search(BSTNode* root, int data) {
    if (root == NULL || root->data == data) return root;
    if (data < root->data) return bst_search(root->left, data);
    return bst_search(root->right, data);
}

BSTNode* find_min(BSTNode* root) {
    while (root->left != NULL) root = root->left;
    return root;
}

BSTNode* bst_delete(BSTNode* root, int data) {
    if (root == NULL) return NULL;
    
    if (data < root->data)
        root->left = bst_delete(root->left, data);
    else if (data > root->data)
        root->right = bst_delete(root->right, data);
    else {
        if (root->left == NULL) {
            BSTNode* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            BSTNode* temp = root->left;
            free(root);
            return temp;
        }
        BSTNode* temp = find_min(root->right);
        root->data = temp->data;
        root->right = bst_delete(root->right, temp->data);
    }
    return root;
}

void inorder(BSTNode* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(BSTNode* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(BSTNode* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int bst_height(BSTNode* root) {
    if (root == NULL) return -1;
    int left_h = bst_height(root->left);
    int right_h = bst_height(root->right);
    return (left_h > right_h ? left_h : right_h) + 1;
}

void bst_free(BSTNode* root) {
    if (root != NULL) {
        bst_free(root->left);
        bst_free(root->right);
        free(root);
    }
}
