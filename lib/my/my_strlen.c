/*
** EPITECH PROJECT, 2024
** my_strlen.c
** File description:
** renvoie le nombre de caractere dans une phrase
*/

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i += 1;
    }
    return i;
}
