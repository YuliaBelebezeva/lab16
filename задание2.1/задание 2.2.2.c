#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

int main() 
{
    setlocale(LC_ALL, "RU");
    srand(time(NULL));
    int size, k;

    printf("Размер массива: ");
    scanf("%d", &size);
    printf("K: ");
    scanf("%d", &k);

    double arr[1000];

    // заполнение -1 до 1
    for (int i = 0; i < size; i++)
        arr[i] = -1.0 + 2.0 * rand() / RAND_MAX;

    printf("До:    ");
    for (int i = 0; i < size; i++)
        printf("[%d]=%.2f ", i, arr[i]);

    // вставка -999 после каждого k-го элемента
    for (int i = size - 1; i >= 0; i--) {
        if ((i + 1) % k == 0) {
            for (int j = size; j > i + 1; j--)
                arr[j] = arr[j - 1];
            arr[i + 1] = -999;
            size++;
        }
    }

    printf("\nПосле: ");
    for (int i = 0; i < size; i++)
        printf("[%d]=%.2f ", i, arr[i]);

    return 0;
}