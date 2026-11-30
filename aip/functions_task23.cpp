#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int max1(int* X, int n)
{
    int i, m = X[0];
    for (i = 1; i < n; i++)
        if (X[i] > m)
            m = X[i];
    return m;
}

int min1(int* X, int n)
{
    int i, m = X[0];
    for (i = 1; i < n; i++)
        if (X[i] < m)
            m = X[i];
    return m;
}

int count_nonzero(int* X, int n)
{
    int i, count = 0;
    for (i = 0; i < n; i++)
        if (X[i] != 0)
            count++;
    return count;
}

int main()
{
    setlocale(LC_ALL, "Rus");
    int B[18], i;
    printf("Введите 18 целых чисел:\n");
    for (i = 0; i < 18; i++)
        if (scanf("%d", &B[i]) != 1)
            return 1;
    int kn = count_nonzero(B, 18);
    if (kn == 0)
        printf("Все элементы равны нулю. Деление невозможно.\n");
    else
    {
        double K = (double(max1(B, 18)) + min1(B, 18)) / kn;
        printf("K = %.4f\n", K);
    }
    return 0;
}