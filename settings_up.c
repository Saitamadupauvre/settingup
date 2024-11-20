/*
** EPITECH PROJECT, 2024
** B-CPE-110-MPL-1-1-settingup-alban.lembrez
** File description:
** settings_up.c
*/

#include "include/my.h"

int get_size_line(char const *filepath)
{
    char buffer[BUFSIZE + 1];
    int fd = open(filepath, O_RDONLY);
    int size = read(fd, buffer, BUFSIZE);
    int result = 0;
    int i = 0;

    for (; buffer[i] != '\n' && buffer[i] != '\0'; i++);
    i++;
    for (; buffer[i] != '\0'; i++) {
        if (buffer[i] == '\n') {
            break;
        }
        result++;
    }
    return result;
}

static int find_min(int down, int top, int diag, int current)
{
    int result = 0;

    if (down < top)
    result = down;
    else
    result = top;
    if (diag < result)
    result = diag;
    result += current;
    result = result == 0 ? 1 : result;
    return result;
}

static void check_for_change(int nb, list_int_t *list_int, int i, int j)
{
    if (nb > list_int->size) {
        list_int->size = nb;
        list_int->x = i;
        list_int->y = j;
    }
}

static list_int_t *change_value(int **map, int nb_rows, int nb_col)
{
    list_int_t *list_int = malloc(sizeof(list_int_t));

    list_int->size = 0;
    for (int i = 1; i < nb_rows; i++) {
        for (int j = 1; j < nb_col; j++) {
            map[i][j] = map[i][j] != 0 ? find_min(map[i][j - 1],
            map[i - 1][j], map[i - 1][j - 1], map[i][j]) : map[i][j];
            check_for_change(map[i][j], list_int, i, j);
        }
    }
    if (nb_rows <= 1 || nb_col <= 1) {
        list_int->size = 1;
        list_int->x = -1;
        list_int->y = -1;
    }
    return list_int;
}

void put_character(list_int_t *max, int i, int j, char **map_char)
{
    if (max->current_num == 0) {
        map_char[i][j] = 'o';
        return;
    }
    if ((i > max->x - max->size &&
        i <= max->x && j > max->y - max->size &&
        j <= max->y) || max->y == -1) {
        map_char[i][j] = 'x';
        return;
    } else
    map_char[i][j] = '.';
}

static void display_char(char **what_to_show, int nb_rows, int nb_col)
{
    for (int i = 0; i < nb_rows; i++) {
        write(1, what_to_show[i], nb_col + 1);
        my_putchar('\n');
        free(what_to_show[i]);
    }
}

static void display(int **map, int nb_rows, int nb_col)
{
    list_int_t result = {0, 0, 0};
    list_int_t *max = change_value(map, nb_rows, nb_col);
    char **what_to_show = malloc(sizeof(char *) * (nb_rows));

    for (int i = 0; i < nb_rows; i++) {
        what_to_show[i] = malloc(sizeof(char) * (nb_col + 1));
        for (int j = 0; j < nb_col; j++) {
            max->current_num = map[i][j];
            put_character(max, i, j, what_to_show);
            max->y = map[i][j] != 0 && max->y == -1 ? 0 : max->y;
        }
    }
    display_char(what_to_show, nb_rows, nb_col);
    free(what_to_show);
    free(max);
    for (int i = 0; i < nb_rows; i++)
    free(map[i]);
    free(map);
}

void settings_up_file(char *argv)
{
    int nb_rows = fs_get_number_from_first_line(argv);
    int nb_col = get_size_line(argv);
    int **map = load_2d_arr_from_file(argv, nb_rows, nb_col);

    display(map, nb_rows, nb_col);
}

void settings_up_patern(char **argv)
{
    int nb = my_getnbr(argv[1]);
    char *patern = argv[2];
    int **map = malloc(sizeof(int *) * nb);
    int current = 0;
    list_int_t result = {0, 0, 0};

    for (int i = 0; i < nb; i++) {
        map[i] = malloc(sizeof(int) * nb);
        for (int j = 0; j < nb; j++) {
            map[i][j] = patern[current] == 'o' ? 0 : 1;
            current = patern[current + 1] == '\0' ? 0 : current + 1;
        }
    }
    display(map, nb, nb);
}

int main(int argc, char **argv)
{
    int error = error_handling(argc, argv);

    if (error == -1)
    return 84;
    if (error == 0) {
        settings_up_patern(argv);
    } else {
        settings_up_file(argv[error]);
    }
    return 0;
}
