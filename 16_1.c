#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

double* full_elements(double* ptr_array, int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("Введите размер массива: ");
        scanf_s("%lf", &ptr_array[i]);
    }
    return ptr_array;
}
int put_elements(double* ptr_array, int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("%lf ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}
double* calc_elements(double* ptr_array, int size)
{
    int i, first = -1, last = -1;
    double sum = 0;
    for (i = 0; i < size; i++)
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
    double* result = (double*)malloc(1 * sizeof(double));
    result[0] = sum;
    return result;
}
int main()
{
    setlocale(LC_ALL, "Russian");
    double* ptr_array;
    double* new_array;
    int size;
    printf("Ââåäèòå ðàçìåð ìàññèâà > ");
    scanf_s("%d", &size);
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }
    full_elements(ptr_array, size);
    new_array = calc_elements(ptr_array, size);
    printf("\nÈñõîäíûé ìàññèâ:\n");
    put_elements(ptr_array, size);
    printf("Íîâûé ìàññèâ (ñóììà ìåæäó ïåðâûì è ïîñëåäíèì ïîëîæèòåëüíûìè):\n");
    put_elements(new_array, 1);
    free(ptr_array);
    free(new_array);
    return 0;
}
