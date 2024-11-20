/*
** EPITECH PROJECT, 2024
** B-CPE-110-MPL-1-1-bssettingup-alban.lembrez
** File description:
** algo.c
*/

#include "include/my.h"

static int get_size_first_nb(char *buffer)
{
    int result = 0;

    for (; buffer[result] != '\n'; result++);
    return result;
}

int get_size_file(char const *filepath)
{
    struct stat sb;

    stat(filepath, &sb);
    return sb.st_size;
}

static int **check_size(int size, int **base)
{
    int **result = NULL;

    if (size < 0)
    return result;
    return base;
}

int **load_2d_arr_from_file(char const *filepath, int nb_rows, int nb_cols)
{
    char *buffer = malloc(get_size_file(filepath) + sizeof(char) * 2);
    int fd = open(filepath, O_RDONLY);
    int size = read(fd, buffer, get_size_file(filepath));
    int **str = malloc(sizeof(int *) * (nb_rows));
    int j = 0;
    int i = 0;
    int current_index = get_size_first_nb(buffer) + 1;

    str = check_size(size, str);
    for (; i < nb_rows; i++) {
        j = 0;
        str[i] = malloc(sizeof(int) * (nb_cols));
        for (; j < nb_cols; j++) {
            str[i][j] = buffer[current_index] == 'o' ? 0 : 1;
            current_index++;
        }
        current_index++;
    }
    free(buffer);
    return str;
}

int fs_get_number_from_first_line(char const *filepath)
{
    char buffer[BUFSIZE + 1];
    int fd = open(filepath, O_RDONLY);
    int size_read = read(fd, buffer, BUFSIZE);
    int result = 0;

    if (fd < 0 || size_read == -1)
    return -1;
    for (; buffer[result] != '\0'; result++) {
        if (buffer[result] == '\n') {
            buffer[result] = '\0';
            break;
        }
    }
    result = my_getnbr(buffer);
    result = result < 0 ? -1 : result;
    close(fd);
    return result;
}
