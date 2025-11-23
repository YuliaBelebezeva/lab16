#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 3

double* full_elements(double* arr, int n) {
    for (int i = 0; i < n; i++)
        arr[i] = -1.0 + 2.0 * rand() / RAND_MAX;
    return arr;
}

void put_elements(double* arr, int n) {
    for (int i = 0; i < n; i++)
        printf("[%d]=%.2f ", i, arr[i]);
    printf("\n");
}

// новая функция для чередования массивов
double* merge(double* a, double* b, double* c) {
    double* d = (double*)malloc(SIZE * 3 * sizeof(double));
    int idx = 0;

    for (int i = 0; i < SIZE; i++) {
        d[idx++] = a[i];
        d[idx++] = b[i];
        d[idx++] = c[i];
    }

    return d;
}

int main() {
    srand(time(NULL));

    // создаем три массива с константным размером
    double a[SIZE], b[SIZE], c[SIZE];
    full_elements(a, SIZE);
    full_elements(b, SIZE);
    full_elements(c, SIZE);

    printf("A: "); put_elements(a, SIZE);
    printf("B: "); put_elements(b, SIZE);
    printf("C: "); put_elements(c, SIZE);

    // создаем новый массив с чередованием
    double* d = merge(a, b, c);

    printf("D: "); put_elements(d, SIZE * 3);

    free(d);
    return 0;
}