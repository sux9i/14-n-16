#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define N 100
double* full_elements(double* ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("Введите элемент массива: ");
        scanf_s("%lf", &ptr_array[i]);
    }
    return ptr_array;
}
int put_elements(double* ptr_array, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%lf ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}
double* calc_elements(double* ptr_array, int n)
{
    int i, first = -1, last = -1;
    double sum = 0;
    for (i = 0; i < n; i++)
    {
        if (ptr_array[i] > 0)
        {
            if (first == -1)
                first = i;
            last = i;
        }
    }
    for (i = first + 1; i < last; i++)
    {
        sum = sum + ptr_array[i];
    }
    printf("Сумма элементов между первым и последним положительными: %lf\n", sum);
    return ptr_array;
}

int main()
{
    setlocale(LC_ALL, "Russian"); 
    double array[N];
    int size;
    printf("Введите размер массива > ");
    scanf_s("%d", &size);
    full_elements(array, size);
    printf("Исходный массив:\n");
    put_elements(array, size);
    calc_elements(array, size);
    return 0;
}
