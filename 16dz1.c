#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() 
{
    setlocale(LC_ALL, "Russian");
    int n;
    printf("Введите размер массивов: ");
    scanf_s("%d", &n);
    int* a = calloc(n, sizeof(int));
    int* b = calloc(n, sizeof(int));
    int* d = calloc(n, sizeof(int));
    printf("Введите массив a:\n");
    for (int i = 0; i < n; i++)
    scanf_s("%d", &a[i]);
    printf("Введите массив b:\n");
    for (int i = 0; i < n; i++)
    scanf_s("%d", &b[i]);
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0)
            d[i] = a[i];
        else
            d[i] = b[i];
    }
    printf("Массив d:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", d[i]);
    printf("\n");
    free(a);
    free(b);
    free(d);
    return 0;
}
