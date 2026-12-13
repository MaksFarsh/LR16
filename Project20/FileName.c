#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main() {
	setlocale(LC_ALL, "RUS");
	int n, K;
	int* a = NULL;
	int x;
	int count = 0;
	printf("Введите размер массива: ");
	scanf("%d", &n);
	printf("\nВведите число K: ");
	scanf("%d", &K);
	if (K == 0) {
		printf("\nK не должно быть равно 0");
		return 1;
	}
    for (int i = 0; i < n; i++) {
        printf("\nВведите элементы массива: ");
        scanf("%d", &x);
        if (x % K == 0) {
            break;
        }
        int* temp = realloc(a, (count + 1) * sizeof(int));
        if (temp == NULL) {
            printf("\nОшибка выделения памяти");
            free(a);
            return 1;
        }
        a = temp;
        a[count] = x;
        count++;
    }
    printf("\nПолученный массив:");
    for (int i = 0; i < count; i++) {
        printf("%d ", a[i]);
    }
    printf("\nКоличество элементов: %d", count);
    free(a);
    return 0;
}
