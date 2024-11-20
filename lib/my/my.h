/*
** EPITECH PROJECT, 2024
** my.h
** File description:
** list every lib in c
*/

#ifndef MY_H
    #define MY_H
    #include <sys/types.h>
    #include <sys/stat.h>
    #include <fcntl.h>
    #include <unistd.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <stddef.h>
    #include <stdbool.h>
    #define BUFSIZE 12000
typedef struct every_int {
    int x;
    int y;
    int size;
    int current_num;
}list_int_t;
void my_putchar(char c);
int my_put_nbr(long long nb);
int my_putstr(char const *str);
int my_strlen(char const *str);
int **load_2d_arr_from_file(char const *filepath, int nb_rows, int nb_cols);
int is_square_of_size(char **map, int row, int col, int square_size);
int fs_get_number_from_first_line(char const *filepath);
int my_getnbr(char const *str);
int find_biggest_square(char **map, int nb_rows, int nb_cols, int *position);
int error_handling(int argc, char **argv);
int get_size_line(char const *filepath);
#endif
