/*
** EPITECH PROJECT, 2024
** EPITECH , EPITECH PROJECT 2024 my_put_nbr.c
** File description:
** renvoie le nombre en texte
*/

#include "my.h"

static long long findmin(long long nb)
{
    long long number = 1;
    long long currentnb = nb;

    if (nb < 0) {
        currentnb *= -1;
        my_putchar('-');
    }
    while (currentnb >= 10) {
        currentnb /= 10;
        number++;
    }
    return number;
}

static void recursivity(long long module)
{
    if (module >= 10) {
        module %= 10;
        recursivity(module);
    } else {
        my_putchar(module + 48);
    }
}

int my_put_nbr(long long nb)
{
    long long number = findmin(nb);
    long long currentnum = 1;
    long long nbtouse = nb;

    if (nb < 0) {
        nbtouse *= -1;
    }
    while (number > 0) {
        currentnum = 1;
        for (int i = 0; i < number - 1; i++) {
            currentnum *= 10;
        }
        recursivity(nbtouse / currentnum);
        number--;
    }
}
