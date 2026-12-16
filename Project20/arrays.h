#ifndef ARRAYS_H
#define ARRAYS_H
double* full_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
void replaceNegative(double* ptr_array, int size);
void productNumbers(double* ptr_array, int size);
double* filter_array(double* array, int size, double K, int* new_size);
#endif