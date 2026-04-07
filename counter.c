// counter.c
#include "counter.h"
#include <stdlib.h>
#include <stdio.h>

// Полное определение структуры скрыто в .c файле
struct Counter {
    int value;
    int min_value;
    int max_value;
    int overflow_count;  // Скрытое поле для внутренней статистики
};

int counter_get_value(const counter_t* counter){
    return counter->value;
}


counter_t* counter_create(int initial_value) {
    counter_t* c = malloc(sizeof(counter_t));
    if (c) {
        c->value = initial_value;
        c->min_value = 0;
        c->max_value = 100;
        c->overflow_count = 0;
    }
    return c;
}

void counter_destroy(counter_t* counter) {
    free(counter);
}

void counter_increment(counter_t* counter) {
    if (counter->value < counter->max_value) {
        counter->value++;
    } else {
        counter->overflow_count++;
        printf("Предупреждение: счетчик переполнен!\n");
    }
}
