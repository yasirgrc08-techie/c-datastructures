/**
 * Demo: Data Structures Library
 * Showcases Linked List, Stack, and BST usage
 * Author: Yasir Sharfi
 */

#include <stdio.h>
#include "linked_list.c"
#include "stack.c"
#include "bst.c"

int main() {
    /* ---- Linked List Demo ---- */
    printf("=== LINKED LIST ===\n");
    Node* list = NULL;
    insert_end(&list, 10);
    insert_end(&list, 20);
    insert_end(&list, 30);
    insert_front(&list, 5);
    printf("After inserts: ");
    display(list);
    
    delete_node(&list, 20);
    printf("After deleting 20: ");
    display(list);
    
    reverse(&list);
    printf("After reverse: ");
    display(list);
    printf("Length: %d\n\n", length(list));
    free_list(&list);

    /* ---- Stack Demo ---- */
    printf("=== STACK ===\n");
    Stack s;
    stack_init(&s);
    push(&s, 100);
    push(&s, 200);
    push(&s, 300);
    stack_display(&s);
    printf("Peek: %d\n", peek(&s));
    printf("Pop: %d\n", pop(&s));
    stack_display(&s);
    printf("Size: %d\n\n", stack_size(&s));

    /* ---- BST Demo ---- */
    printf("=== BINARY SEARCH TREE ===\n");
    BSTNode* root = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++)
        root = bst_insert(root, values[i]);
    
    printf("Inorder:   "); inorder(root);   printf("\n");
    printf("Preorder:  "); preorder(root);  printf("\n");
    printf("Postorder: "); postorder(root); printf("\n");
    printf("Height: %d\n", bst_height(root));
    
    printf("Search 40: %s\n", bst_search(root, 40) ? "Found" : "Not found");
    printf("Search 99: %s\n", bst_search(root, 99) ? "Found" : "Not found");
    
    root = bst_delete(root, 30);
    printf("After deleting 30 - Inorder: "); inorder(root); printf("\n");
    bst_free(root);

    return 0;
}
