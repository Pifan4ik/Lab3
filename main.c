#include <stdio.h>
#include <locale.h>
#include <Windows.h>
#include "deque.h"

int main(void) {

    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    Deque deque = {NULL,  // *head
                   NULL}; // *tail

    FILE *file = fopen("test.txt", "r");
    if (file == NULL) {
        printf("Ошибка: не удалось открыть test.txt\n");
        return 1;
    }
    int number = 0;
    while (fscanf(file, "%d", &number) == 1) {
        push_back(&deque, number);
    }
    fclose(file);

    printf("Дек из файла (вперёд):   ");
    print_forward(&deque);
    printf("\n");

    printf("Дек из файла (назад):    ");
    print_backward(&deque);
    printf("\n");

    // push_front(&deque, 99);
    // printf("После push_front(99):    ");
    // print_forward(&deque);
    // printf("\n");

    // push_back(&deque, 102);
    // print_forward(&deque);

    if (edit_by_index(&deque, 2, 777) == 0) {
        printf("После edit([2] -> 777):  ");
        print_forward(&deque);
        printf("\n");
    } else {
        printf("Элемент с таким индексом не найден.\n");
    }

    // pop_front(&deque);
    // pop_back(&deque);
    // printf("После pop_front/back:    ");
    // print_forward(&deque);
    // printf("\n");

    clear_deque(&deque);
    return 0;
}
