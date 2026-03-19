/*
** EPITECH PROJECT, 2025
** my
** File description:
** check if the entirely str contain only nbrs
*/

#include "tail.h"

int my_str_isnum(char const *str)
{
    int i = 0;

    if (str == NULL)
        return 1;
    while (str[i] != '\0' && (str[i] <= '9' && str[i] >= '0'))
        i++;
    if (str[i] == '\0')
        return 1;
    return 0;
}
