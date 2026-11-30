#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int form_B(int* A, int n, double* B)
{
    int i, k = 0;
    for (i = 1; i < n - 1; i++)
    {
        if (A[i] < 0)
        {
            B[k] = (double(A[i - 1]) + A[i + 1]) / 2;
            k++;
        }
    }
    return k;
}

int main()
{
    setlocale(LC_ALL, "Rus");
    int A[20], i;
    double B[20];
    printf("Введите 20 целых чисел:\n");
    for (i = 0; i < 20; i++)
        if (scanf("%d", &A[i]) != 1)
            return 1;
    if (A[0] < 0 || A[19] < 0)
    {
        printf("Первый и последний элементы должны быть неотрицательными.\n");
        return 1;
    }
    int k = form_B(A, 20, B);
    if (k == 0)
        printf("Массив B пуст.\n");
    else
    {
        printf("Массив B: ");
        for (i = 0; i < k; i++)
            printf("%.1f ", B[i]);
        printf("\n");
    }
    return 0;
}