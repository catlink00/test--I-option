/*
** EPITECH PROJECT, 2026
** tail
** File description:
** print tail
*/
#include "tail.h"
#include <stdbool.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int print_header(char *filename, bool is_first)
{
    if (filename == NULL)
        return 84;
    if (is_first == false){
        if (write(1, "\n", 1) == -1)
            return 84;
    }
    if (my_putstr("==> ") == 84)
        return 84;
    if (my_putstr(filename) == 84)
        return 84;
    if (my_putstr(" <==") == 84)
        return 84;
    return 0;
}

int print_tail_n(char *buffer, parameter_t *params)
{
    char **tab;
    int nbr_lines;

    if (buffer == NULL || params == NULL)
        return 84;
    tab = my_str_cut(buffer, "\n");
    nbr_lines = params->nc_count;
    for (int i = 0; nbr_lines > 0; i--) {
        if (my_putstr(tab[i]) == 84)
            return 84;
        i += my_strlen(tab[i]);
        nbr_lines--;
    }
    return 0;
}

int print_tail_c(char *buffer, parameter_t *params, size_t size)
{
    if (buffer == NULL || params == NULL)
        return 84;
    for (int i = size - params->nc_count; i > 0; i--) {
        if (write(1, &buffer[i], 1) == -1)
            return 84;
    }
    return 0;
}

int get_buffer_and_print(char *filename, parameter_t *params)
{
    int fd = (filename) ? open(filename, O_RDONLY) : -1;
    size_t size = get_file_size(filename);
    char buff[size];

    if (fd == -1)
        return 84;
    if (read(fd, &buff, size) < 0)
        return 84;
    close(fd);
    if (params->nc == N)
        return print_tail_n(buff, params);
    if (params->nc == C)
        return print_tail_c(buff, params, size);
    return 84;
}

int check_header(parameter_t *params, char **argv)
{
    bool is_first = true;

    if (params == NULL || argv == NULL)
        return 84;
    for (int i = 1; argv[i] != NULL; i++) {
        if (argv[i][0] == '-')
            continue;
        if (params->qv == V) {
            print_header(argv[i], is_first);
            is_first = false;
        }
        get_buffer_and_print(argv[i], params);
    }
    return 0;
}
