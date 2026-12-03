#ifndef DEQUE_H
#define DEQUE_H

typedef struct Node {
    int value;
    struct Node *prev;
    struct Node *next;
} Node;

typedef struct {
    Node *head; 
    Node *tail;
} Deque;

void push_front(Deque *deque_pointer, int value);
void push_back(Deque *deque_pointer, int value);
int edit_by_index(Deque *deque_pointer, int index, int new_value);

void pop_front(Deque *deque_pointer);
void pop_back(Deque *deque_pointer);

void print_forward(Deque *deque_pointer);
void print_backward(Deque *deque_pointer);

void clear_deque(Deque *deque_pointer);

#endif
