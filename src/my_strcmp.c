/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** compare 2 str
*/
#include "tail.h"

int my_strcmp(char *sujet, char const *ref)
{
    int i = 0;

    if (sujet == NULL || ref == NULL)
        return 84;
    while ((sujet[i] != '\0' && ref[i] != '\0') && (sujet[i] == ref[i]))
        i++;
    if (sujet[i] > ref[i])
        return 1;
    if (sujet[i] < ref[i])
        return -1;
    if (sujet[i] == ref[i])
        return 0;
    else
        return 84;
}
