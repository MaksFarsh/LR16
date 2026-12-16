#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"
double f(x);

double* full_elements(double* ptr_array, int size) {
    double x = 0.0;
    double step = 2.0 / size;

    for (int i = 0; i < size; i++) {
        x += step;
        ptr_array[i] = f(x);
    }

    return ptr_array;
}

double f(double x) {
    return 1.8 * pow(x, 2) - 3 * x + 2;
}

double* calc_elements(double* ptr_array, int size) {
    puts("\n");
    for (int i = 0; i < size; i++)
        ptr_array[i] = pow(ptr_array[i], 2);

    return ptr_array;
}

int put_elements(double* ptr_array, int size) {
    puts("\n");
    for (int i = 0; i < size; i++)
        printf("%.2lf ", ptr_array[i]);
} 

void replaceNegative(double* ptr_array, int size) {
    puts("\n");
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] < 0)
            ptr_array[i] = 0;
    }
}

void productNumbers(double* ptr_array, int size) {
    puts("\n");
    int com = 1;
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] > 0)
            com *= i + 1;
    }
    printf("%d", com);
}

double* filter_array(double* array, int size, double K, int* new_size) {
    *new_size = 0;

    double* new_array = malloc(size * sizeof(double));

    if (new_array == NULL)
        return NULL;

    for (int i = 0; i < size; i++) {
        if (fabs(fmod(array[i], K)) < 0.0001)
            break;

        new_array[*new_size] = array[i];
        (*new_size)++;
    }

    return new_array;
}