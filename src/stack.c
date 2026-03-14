/**
 * Stack Implementation using Arrays in C
 * Supports: push, pop, peek, isEmpty, isFull
 * Author: Yasir Sharfi
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

typedef struct {
    int items[MAX_SIZE];
    int top;
} Stack;

void stack_init(Stack* s) {
    s->top = -1;
}

int is_empty(Stack* s) {
    return s->top == -1;
}

int is_full(Stack* s) {
    return s->top == MAX_SIZE - 1;
}

int push(Stack* s, int value) {
    if (is_full(s)) {
        fprintf(stderr, "Stack overflow\n");
        return 0;
    }
    s->items[++(s->top)] = value;
    return 1;
}

int pop(Stack* s) {
    if (is_empty(s)) {
        fprintf(stderr, "Stack underflow\n");
        return -1;
    }
    return s->items[(s->top)--];
}

int peek(Stack* s) {
    if (is_empty(s)) {
        fprintf(stderr, "Stack is empty\n");
        return -1;
    }
    return s->items[s->top];
}

int stack_size(Stack* s) {
    return s->top + 1;
}

void stack_display(Stack* s) {
    if (is_empty(s)) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack (top -> bottom): ");
    for (int i = s->top; i >= 0; i--)
        printf("%d ", s->items[i]);
    printf("\n");
}
