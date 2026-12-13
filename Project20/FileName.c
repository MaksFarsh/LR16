#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
#include "arrays.h"

int main() {
    setlocale(LC_ALL, "RUS");
    int n, K;
    int count = 0;
    printf("Введите размер массива: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("\nНекорректный размер массива");
        return 1;
    }
    int* array = malloc(n * sizeof(int));
    int* temp = full_elements(array, n);
    printf("Введите число K: ");
    if (scanf("%d", &K) != 1 || K == 0) {
        printf("\nK должно быть целым числом, отличным от 0");
        return 1;
    }
    if (array == NULL) {
        printf("\nОшибка выделения памяти");
        return 1;
    }
    if (temp == NULL) {
        printf("\nОшибка ввода элементов");
        free(array);
        return 1;
    }
    array = temp;
    for (int i = 0; i < n; i++) {
        if (array[i] % K == 0) {
            break;
        }

        count++;
    }
    if (count == 0) {
        free(array);
        array = NULL;
    }
    else {
        temp = realloc(array, count * sizeof(int));

        if (temp == NULL) {
            printf("\nОшибка изменения размера массива");
            free(array);
            return 1;
        }

        array = temp;
    }

    printf("\nПолученный массив: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", array[i]);
    }
    printf("\nКоличество элементов: %d", count);
    free(array);
    return 0;
}