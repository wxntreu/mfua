#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

double product_sin(double a, double b, double c)
{
    return sin(a) * sin(b) * sin(c);
}

int main()
{
    setlocale(LC_CTYPE, "Rus");
    double a, b, c;
    printf("Введите a, b, c в радианах:\n");
    if (scanf("%lf%lf%lf", &a, &b, &c) != 3)
        return 1;
    double p = product_sin(a, b, c);
    double x = p * p + p * p * p;
    printf("x = %.6f\n", x);
    return 0;
}