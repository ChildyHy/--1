#include <stdio.h>

/**
 * @brief Выводит произведения числа a на числа от 9 до 81 с шагом 9
 * @return 0, если программа выполнена корректно
 */
int main()
{
    const int a = 12345689;

    for (int i = 9; i <= 81; i += 9)
    {
        int result = a * i;
        printf("%d * %d = %d\n", a, i, result);
    }

    return 0;
}
