#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define N 100
double max_element(double* ptr_array, int n, int k)
{
    int i;
    double max = ptr_array[0];
    for (i = 1; i <= k; i++)
    {
        if (ptr_array[i] > max)
        {
            max = ptr_array[i];
        }
    }
    return max;
}
int main()
{
    setlocale(LC_ALL, "Russian");
    double array[N];
    int size, k, i;
    double max;
    printf("Введите размер массива > ");
    scanf_s("%d", &size);
    for (i = 0; i < size; i++)
    {
        printf("Введите элемент массива: ");
        scanf_s("%lf", &array[i]);
    }
    printf("Исходный массив:\n");
    for (i = 0; i < size; i++)
    {
        printf("%lf ", array[i]);
    }
    printf("\nВведите позицию K: ");
    scanf_s("%d", &k);
    max = max_element(array, size, k);
    printf("\nМаксимальный элемент до позиции K: %lf\n", max);
    return 0;
}
