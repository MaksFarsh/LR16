#include <stdio.h>
#include <locale.h>
#include "arrays.h"

int* full_elements(int* ptr_array, int n) {
    setlocale(LC_ALL, "RUS");
    printf("Введите элементы массива:\n");

    for (int i = 0; i < n; i++) {
        printf("%d элемент массива: ", i + 1);
        if (scanf("%d", &ptr_array[i]) != 1) {
            return NULL;
        }
    }

    return ptr_array;
}