#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
#include "arrays.h"

int main() {
    setlocale(LC_ALL, "RUS");
    setlocale(LC_NUMERIC, "C");
    int n, new_n;
    double K;
    int count = 0;
    printf("Введите размер массива: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("\nНекорректный размер массива");
        return 1;
    }
    double* array = malloc(n * sizeof(double));
    if (array == NULL) {
        printf("\nОшибка выделения памяти");
        return 1;
    }
    double* temp = full_elements(array, n);
    printf("Введите число K: ");
    if (scanf("%lf", &K) != 1 || K == 0.0) {
        printf("\nK должно быть целым числом, отличным от 0");
        return 1;
    }
    productNumbers(temp, n);
    put_elements(temp, n);
    double* filtered = filter_array(temp, n, K, &new_n);
    temp = filtered;
    put_elements(temp, new_n);
    temp = full_elements(array, n);
    calc_elements(temp, n);
    put_elements(temp, n);
    filtered = filter_array(temp, n, K, &new_n);
    temp = filtered;
    put_elements(temp, new_n);
    temp = full_elements(array, n);
    temp[1] = -2.;
    temp[2] = -43.53;
    replaceNegative(temp, n);
    put_elements(temp, n);
    filtered = filter_array(temp, n, K, &new_n);
    temp = filtered;
    put_elements(temp, new_n);
    free(array);
    
    return 0; 
}