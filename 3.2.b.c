#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает вещественное число с клавиатуры
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Проверяет, что e - положительное число
 * @param e - заданное число
 */
void checkE(const double e);

/**
 * @brief Считает сумму членов, модуль которых не меньше e
 * @param e - заданное число
 * @return Рассчитанная сумма
 */
double sum_calculate(const double e);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите e - заданное число:\n");
    double e = getDouble();
    checkE(e);
    double sum = sum_calculate(e);
    printf("Сумма = %.15f\n", sum);
    return 0;
}

double sum_calculate(const double e)
{
    double sum = 0.0;
    double element = 1.0 / 12.0;
    int k = 0;

    while (fabs(element) >= e)
    {
        sum += element;
        element = -element / ((k + 3.0) * (k + 4.0));
        k++;
    }

    return sum;
}

double getDouble()
{
    double e = 0.0;
    if (scanf("%lf", &e) != 1)
    {
        printf("Ошибка");
        exit(1);
    }
    return e;
}

void checkE(const double e)
{
    if (e <= 0)
    {
        printf("Ошибка");
        exit(1);
    }
}
