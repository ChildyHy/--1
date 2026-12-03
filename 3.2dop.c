#include <stdlib.h>
#include <stdio.h>
/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите десять чисел:\n");
    double x;
    double sum = 0.0;
    int count = 0;
    int i;
    int beginning = 1;
    int end = 10;
    int step = 1;

    for (i = beginning; i <= end; i += step)
    {
        if (scanf("%lf", &x) != 1)
        {
            printf("Ошибка\n");
            return 1;
        }

        if (x < 0)
        {
            sum += x;
            count++;
        }
    }

    if (count > 0)
    {
        printf("Среднее арифметическое отрицательных чисел = %.2f\n", sum / count);
    }
    else
    {
        printf("Отрицательных чисел нет\n");
    }
    return 0;
}
