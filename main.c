// main.c
#include <stdlib.h>
#include <stdio.h>
#include "counter.h"

int main() {
    counter_t* my_counter = counter_create(5);
    counter_t* my_counter1 = counter_create(5);

    counter_increment(my_counter);
    counter_increment(my_counter);
    counter_increment(my_counter1);

    int val = counter_get_value(my_counter);  // val = 7
    int val1 = counter_get_value(my_counter1);  

    printf("val is: %d\n", val);
    printf("val1 is: %d\n", val1);

    counter_destroy(my_counter);
    counter_destroy(my_counter1);
    return 0;
}
