/*
** EPITECH PROJECT, 2025
** my_getnbr
** File description:
** return a number sent to the function as a string
*/
#include "tail.h"
#include <stdio.h>
#include <unistd.h>

int my_getnbr(char const *str)
{
    int nbr = 0;
    int i = 0;
    int neg = 0;

    if (str == NULL)
        return -1;
    while ((str[i] < '0') || ((str[i] > '9') && (str[i] != '\0')))
        i++;
    if (i > 0 && str[i - 1] == '-')
        neg = 1;
    while (((str[i] != '\0') && (str[i] != ' ')) &&
        ((str[i] >= '0') && (str[i] <= '9'))) {
        nbr = (nbr * 10) + (str[i] - '0');
        i++;
    }
    if (neg == 1)
        nbr *= -1;
    return nbr;
}
