/*
** EPITECH PROJECT, 2024
** B-CPE-110-MPL-1-1-settingup-alban.lembrez
** File description:
** error.c
*/

#include "include/my.h"

bool is_lines_correct(char *buffer, int i, int size, int size_file)
{
    int current_size = 0;

    buffer[size_file] = '\0';
    for (i += 1; buffer[i] != '\0'; i++) {
        current_size = 0;
        for (; buffer[i] != '\n' && buffer[i] != '\0'; i++)
            current_size++;
        if (current_size != size)
        return false;
    }
    return true;
}

bool other_check(char *buffer, int i, int size, struct stat *sb)
{
    for (; buffer[i] != '\n'; i++)
        if (!(buffer[i] >= '0' && buffer[i] <= '9'))
            return false;
    if (i == 0)
    return false;
    for (i += 1; buffer[i] != '\n'; i++)
    size++;
    return is_lines_correct(buffer, i, size, sb->st_size);
}

bool is_file(char *path)
{
    struct stat sb;
    int result = stat(path, &sb);
    char *buffer;
    int fd = open(path, O_RDONLY);
    int i = 0;
    int size = 0;
    bool result_return = true;

    if (result == -1 || fd == -1)
    return false;
    buffer = malloc(sb.st_size + sizeof(char) * 2);
    read(fd, buffer, sb.st_size);
    result_return = other_check(buffer, i, size, &sb);
    free(buffer);
    return result_return;
}

bool is_patern(char *number, char *patern)
{
    int size = 0;

    for (int i = 0; number[i] != '\0'; i++) {
        if (!(number[i] >= '0' && number[i] <= '9'))
        return false;
    }
    for (; patern[size] != '\0'; size++) {
        if (patern[size] != '.' && patern[size] != 'o')
        return false;
    }
    if (size == 0)
    return false;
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
