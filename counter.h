// counter.h
#ifndef COUNTER_H
#define COUNTER_H

// Предварительное объявление - пользователь видит только имя типа
typedef struct Counter counter_t;

// Публичные функции для работы со счетчиком
counter_t* counter_create(int initial_value);
void counter_destroy(counter_t* counter);
void counter_increment(counter_t* counter);
void counter_decrement(counter_t* counter);
int counter_get_value(const counter_t* counter);

#endif
