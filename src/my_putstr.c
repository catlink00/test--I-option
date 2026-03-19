/*
** EPITECH PROJECT, 2025
** my_putstr
** File description:
**  display one-by-one the characters of a string
*/
#include "tail.h"
#include <unistd.h>

int my_putstr(char const *str)
{
    int i = 0;

    if (str == NULL)
        return 84;
    while (str[i] != '\0') {
        write(1, &str[i], 1);
        i++;
    }
    write(1, "\n", 1);
    return 0;
}
