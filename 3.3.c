#include <stdio.h>
#include <math.h>
#include <float.h>

/**
 * @brief Рассчитывает значение функции по формуле
 * @param x - значение переменной x
 * @return Рассчитанное значение
 */
double Y(const double x);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    const double begin = 0.1;
    const double end = 1.0;
    const double step = 0.1;
    const double e = 0.0001;

    printf("x\t\tY\t\tS\n");

    for (double x = begin; x <= end + DBL_EPSILON; x += step)
    {
        double s = x;
        double a = x;
        int n = 1;

        do
        {
            a = -a * x * x / ((2 * n) * (2 * n + 1));
            s += a;
            n++;
        }
        while (fabs(a) > e);

        printf("%.1f\t\t%.6f\t%.6f\n", x, Y(x), s);
    }

    return 0;
}

double Y(const double x)
{
    return sin(x);
}
