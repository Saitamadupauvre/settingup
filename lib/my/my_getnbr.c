/*
** EPITECH PROJECT, 2024
** my_getnbr.c
** File description:
** renvoie un chiffre
*/

static int checkeverything(char c, int *sign, int *pass)
{
    char allnumber[] = "0123456789";

    if (c == '-') {
        *sign *= -1;
        return -1;
    } else if (c == '+') {
        return -1;
    }
    for (int i = 0; i < 10; i++) {
        if (c == allnumber[i]) {
            *pass = 1;
            return allnumber[i] - '0';
        }
    }
    return -2;
}

static void check(int currentnum, int *number, int *stop, int sign)
{
    if (currentnum >= 0) {
        *number *= 10;
        *number += currentnum;
    } else if (currentnum == -2) {
        *stop = 1;
    }
    if (*number < 0) {
        *stop = 1;
        *number = 0;
    }
    if (sign == -1 && *number <= -2147483649) {
        *stop = 1;
        *number = 0;
    }
}

int my_getnbr(char const *str)
{
    int i = 0;
    int sign = 1;
    int currentnum;
    int stop = 0;
    int number = 0;
    int result = 0;
    int pass_trought = 0;

    while (str[i] != '\0' && stop == 0) {
        currentnum = checkeverything(str[i], &sign, &pass_trought);
        check(currentnum, &number, &stop, sign);
        i += 1;
    }
    result = pass_trought == 1 ? number * sign : -1;
    return result;
}
