#include <stdio.h>
#include <stdlib.h>
#include "deque.h"

void push_front(Deque *deque_pointer, int value){
    Node *new_node = NULL;
    new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL){
        return;
    }
    new_node->value = value;
    new_node->next = NULL;
    new_node->prev = NULL;

    if (deque_pointer->head == NULL){
        deque_pointer->head = new_node;
        deque_pointer->tail = new_node;
    } else {
        new_node->next = deque_pointer->head;
        deque_pointer->head->prev = new_node;
        deque_pointer->head = new_node;
    }
}


void pop_front(Deque *deque_pointer){
    Node *temporary_head;
    if (deque_pointer->head == NULL){
        return;
    } else if (deque_pointer->head == deque_pointer->tail){   
        free(deque_pointer->head);
        deque_pointer->head = NULL;
        deque_pointer->tail = NULL;
    } else {
        deque_pointer->head->next->prev = NULL;
        temporary_head = deque_pointer->head;
        deque_pointer->head = deque_pointer->head->next;
        free(temporary_head);
    }
}

void pop_back(Deque *deque_pointer){
    Node *temporary_tail;
    if (deque_pointer->tail == NULL){
        return;
    } else if (deque_pointer->head == deque_pointer->tail){
        free(deque_pointer->tail);
        deque_pointer->head = NULL;
        deque_pointer->tail = NULL;        
    } else {
        deque_pointer->tail->prev->next = NULL;
        temporary_tail = deque_pointer->tail;
        deque_pointer->tail = deque_pointer->tail->prev;
        free(temporary_tail);
    }
}


void push_back(Deque *deque_pointer, int value){
    Node *new_node = NULL;
    new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) {
        return;
    }
    new_node->value = value;
    new_node->prev = NULL;
    new_node->next = NULL;
    
    if (deque_pointer->tail == NULL){
        deque_pointer->head = new_node;
        deque_pointer->tail = new_node;
        
    } else {
        new_node->prev = deque_pointer->tail;
        deque_pointer->tail->next = new_node;
        deque_pointer->tail = new_node;
    }
}

void print_forward(Deque *deque_pointer){
    Node *current = deque_pointer->head;
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
}

void print_backward(Deque *deque_pointer){
    Node *current = deque_pointer->tail;
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->prev;
    }
}


int edit_by_index(Deque *deque_pointer, int index, int new_value) {
    if (index < 0) {
        return 1; // некорректный индекс
    }
    Node *current = deque_pointer->head;
    int current_index = 1;

    while (current != NULL && current_index < index) {
        current = current->next;
        current_index++;
    }

    if (current == NULL) {
        return 1; // индекс больше длины дека
    }

    current->value = new_value;
    return 0; // успешно обновили
}

void clear_deque(Deque *deque_pointer){
    Node *current = deque_pointer->head;
    Node *temp_next_node = current;
    while(current != NULL){
        temp_next_node = current->next;
        free(current);
        current = temp_next_node;
    }
    deque_pointer->head = NULL;
    deque_pointer->tail = NULL;
}





























