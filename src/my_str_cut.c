/*
** EPITECH PROJECT, 2026
** AIA-200
** File description:
** my_str_cut
*/

#include "tail.h"
#include <stdlib.h>

int isnotdelimitor(char c, char const *delimitor)
{
    for (int i = 0; i < my_strlen(delimitor); i++)
        if (c == 0 || c == delimitor[i])
            return 0;
    return 1;
}

static int list_len(char const *str, char const *delimitor)
{
    int state = 0;
    int nbe = 2;

    for (int i = 0; str[i] != '\0'; i++){
        if (isnotdelimitor(str[i], delimitor))
            state = 1;
        if (!isnotdelimitor(str[i], delimitor) && state == 1){
            nbe++;
            state = 0;
        }
    }
    return nbe;
}

static void alloc_mem_words(char const *str, char **tab, char const *delimitor)
{
    int state = 0;
    int done = 0;
    int row = 0;
    int i;

    for (i = 0; i == 0 || str[i] != '\0'; i++){
        if (isnotdelimitor(str[i], delimitor) && state == 0){
            state = 1;
            done = i;
        }
        if ((!isnotdelimitor(str[i], delimitor)) && state == 1){
            tab[row] = malloc(sizeof(char) * (i - done + 1));
            state = 0;
            row++;
        }
    }
    if (state == 1)
        tab[row] = malloc(sizeof(char) * (i - done + 1));
    tab[row + state] = NULL;
}

static int check_words_alloc(char **tab, int nbe)
{
    if (!tab)
        return -1;
    for (int i = 0; i < nbe; i++){
        if (!tab[i])
            return -1;
    }
    return 0;
}

static void cpy_words_to_array(char const *str, char **tab,
    char const *delimitor)
{
    int state = 0;
    int row = 0;
    int col = 0;

    for (int i = 0; i == 0 || str[i] != '\0'; i++){
        if (isnotdelimitor(str[i], delimitor)){
            tab[row][col] = str[i];
            col++;
            state = 1;
        }
        if ((!isnotdelimitor(str[i], delimitor)) && state == 1){
            tab[row][col] = '\0';
            state = 0;
            row++;
            col = 0;
        }
    }
}

char **my_str_cut(char const *str, char const *delimitor)
{
    int nbe = (str && delimitor) ? list_len(str, delimitor) : 0;
    char **tab;

    tab = (nbe > 0) ? malloc(sizeof(char *) * nbe) : NULL;
    if (!tab)
        return NULL;
    alloc_mem_words(str, tab, delimitor);
    if (check_words_alloc(tab, nbe) < 0){
        free_2d_array((void **)tab, -1);
        return NULL;
    }
    cpy_words_to_array(str, tab, delimitor);
    return tab;
}
