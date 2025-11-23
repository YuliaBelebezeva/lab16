#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <math.h>
#include <stdlib.h>

#define M_PI 3.14159265358979323846 

double* full_elements(double* arr, int n);
void put_elements(double* arr, int n);
double* calc_elements(double* arr, int n);

// функция вычисления значения
double y(double x) {
    return x * x - cos(x) * cos(x) * M_PI * x;
}

int main() {
    setlocale(LC_ALL, "RU");
    double* ptr_array, * new_array;
    int size;

    printf("Размер массива > ");
    scanf("%d", &size);

    // выделение памяти под исходный массив
    ptr_array = (double*)malloc(size * sizeof(double));
    if (!ptr_array) {
        puts("Ошибка памяти");
        return -1;
    }

    // заполнение и вывод исходного массива
    full_elements(ptr_array, size);
    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);

    //выделение памяти под новый массив для результатов
    new_array = (double*)malloc(size * sizeof(double));
    if (!new_array) {
        puts("Ошибка памяти");
        free(ptr_array);
        return -1;
    }

    // копирование исходного массива в новый
    for (int i = 0; i < size; i++)
        new_array[i] = ptr_array[i];

    // обработка нового массива и вывод результатов
    calc_elements(new_array, size);
    printf("\nПосле обработки:\n");
    put_elements(new_array, size);

    // освобождение динамической памяти
    free(ptr_array);
    free(new_array);

    return 0;
}

// функция заполнения массива значениями
double* full_elements(double* arr, int n) {
    for (int i = 0; i < n; i++)
        arr[i] = y(1.0 + i * (2.0 / (n - 1)));
    return arr;
}

// функция печати массива
void put_elements(double* arr, int n) {
    for (int i = 0; i < n; i++)
        printf("[%d] = %.3lf\n", i, arr[i]);
}

// функция обработки массива
double* calc_elements(double* arr, int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if ((i + 1) % 2 == 0) arr[i] += 1.0;
    }
    printf("Среднее: %.3lf\n", sum / n);
    return arr;
}