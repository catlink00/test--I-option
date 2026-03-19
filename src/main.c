/*
** EPITECH PROJECT, 2026
** main.c
** File description:
** Main function
*/
#include "tail.h"
#include <stdlib.h>

int main(int argc, char **argv)
{
    parameter_t *params = parameters_parsing(argc, argv);

    if (params == NULL)
        return 84;
    if (check_header(params, argv) == 84) {
        free(params);
        return 84;
    }
    return 0;
}
