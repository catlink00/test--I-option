/*
** EPITECH PROJECT, 2025
** my_putchar
** File description:
** will print everything via ascii table
*/
#include "tail.h"
#include <unistd.h>

int my_putchar(char c)
{
    if (write(1, &c, 1) == -1)
        return 84;
    return 0;
}
