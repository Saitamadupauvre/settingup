/*
** EPITECH PROJECT, 2024
** B-CPE-110-MPL-1-1-settingup-alban.lembrez
** File description:
** error.c
*/

#include "include/my.h"

bool is_file(char *path)
{
    struct stat sb;
    int result = stat(path, &sb);

    if (result == -1)
    return false;
    return true;
}

bool is_patern(char *number, char *patern)
{
    for (int i = 0; number[i] != '\0'; i++) {
        if (!(number[i] >= '0' && number[i] <= '9'))
        return false;
    }
    for (int i = 0; patern[i] != '\0'; i++) {
        if (patern[i] != '.' && patern[i] != 'o')
        return false;
    }
    return true;
}

int error_handling(int argc, char **argv)
{
    for (int i = 1; i < argc; i++) {
        if (is_file(argv[i])) {
        return i;
        }
    }
    if (argc >= 3 && is_patern(argv[1], argv[2]) == true)
    return 0;
    return -1;
}
