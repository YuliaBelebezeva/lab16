#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define N 100

double* full_elements(double* arr, int n);
void put_elements(double* arr, int n);
int delete_k(double* arr, int size, int k);

int main() {
    setlocale(LC_ALL, "RU");
    srand(time(NULL));

    double array[N];
    int size, k;

    printf("Размер массива > ");
    scanf("%d", &size);

    // заполнение случайными числами от -1 до 1
    full_elements(array, size);
    printf("\nИсходный массив:\n");
    put_elements(array, size);

    printf("\nИндекс для удаления: ");
    scanf("%d", &k);

    // удаление элемента
    size = delete_k(array, size, k);
    printf("\nПосле удаления:\n");
    put_elements(array, size);

    return 0;
}

// заполнение случайными числами от -1 до 1
double* full_elements(double* arr, int n) {
    for (int i = 0; i < n; i++)
        arr[i] = -1.0 + 2.0 * rand() / RAND_MAX;
    return arr;
}

void put_elements(double* arr, int n) {
    for (int i = 0; i < n; i++)
        printf("[%d] = %.3lf\n", i, arr[i]);
}

// удаление k-го элемента
int delete_k(double* arr, int size, int k) {
    if (k < 0 || k >= size) return size;
    for (int i = k; i < size - 1; i++)
        arr[i] = arr[i + 1];
    return size - 1;
}