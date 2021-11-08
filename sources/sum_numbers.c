/*
** EPITECH PROJECT, 2021
** sum_numbers.c
** File description:
** sum_numbers.c
*/
#include <stdarg.h>
#include <stdio.h>
#include <stdarg.h>

int sum_numbers(int nb_operand, ...)
{
    va_list list_ope;
    int result = 0;

    int i = 0;
    va_start(list_ope, nb_operand);
    for (int index = 0; index < nb_operand; index += 1) {
        result += va_arg(list_ope, int);
        printf("%d", result);
        i++;
    }
    va_end(list_ope);
    return result;
}
int main() {
    return sum_numbers(1, 2, 3);
}
