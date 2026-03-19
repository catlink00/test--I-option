/*
** EPITECH PROJECT, 2026
** tail
** File description:
** parameters_parsing
*/

#include "tail.h"
#include <stdlib.h>

parameter_t *init_params(void)
{
    parameter_t *params = malloc(sizeof(parameter_t));

    if (!params)
        return NULL;
    params->nc = N;
    params->nc_count = 10;
    params->qv = UNDEFINED;
    return params;
}

static int handle_nc_options(char *options, int i, char *next,
    parameter_t *params)
{
    if (my_str_isnum(&options[i + 1]) || (!options[i + 1] &&
            my_str_isnum(next))){
        if (options[i] == 'n' || options[i] == 'c')
            params->nc = (options[i] == 'n') ? N : C;
        else
            return NOT_FOUND;
        params->nc_count = my_getnbr((options[i + 1]) ? &options[i + 1] : next);
        return (options[i + 1]) ? COUNT_IN_OPTIONS : COUNT_IN_NEXT;
    }
    return ERROR;
}

static int handle_qv_options(char option, parameter_t *params)
{
    if (!params || !option)
        return ERROR;
    if (option == 'q'){
        params->qv = Q;
        return FOUND;
    }
    if (option == 'v'){
        params->qv = V;
        return FOUND;
    }
    return NOT_FOUND;
}

static int handle_word_option(char *options, char *next, parameter_t *params)
{
    if (!options || !next || !params)
        return ERROR;
    if (my_strcmp(options, "--bytes") == 0 || my_strcmp(options, "--lines"))
        if (my_str_isnum(next)){
            params->nc = (my_strcmp(options, "--bytes") == 0) ? C : N;
            params->nc_count = my_getnbr(next);
            return COUNT_IN_NEXT;
        }
    if (my_strcmp(options, "--verbose") == 0){
        params->qv = V;
        return FOUND;
    }
    if (my_strcmp(options, "--quiet") == 0 ||
        my_strcmp(options, "--silent") == 0){
        params->qv = Q;
        return FOUND;
    }
    return NOT_FOUND;
}

static int handle_options(char *options, char *next, parameter_t *params,
    int *index)
{
    int return_var;

    if (!options || !params || options[0] != '-')
        return ERROR;
    return_var = handle_word_option(options, next, params);
    if (return_var > 0){
        *index += (COUNT_IN_NEXT) ? 1 : 0;
        return 0;
    }
    for (int i = 1; options[i]; i++){
        if (handle_qv_options(options[i], params) == FOUND)
            continue;
        return_var = handle_nc_options(options, i, next, params);
        if (return_var > 0){
            *index += (return_var == COUNT_IN_NEXT) ? 1 : 0;
            return 0;
        }
        return ERROR;
    }
    return 0;
}

parameter_t *parameters_parsing(int ac, char **av)
{
    parameter_t *params = init_params();
    int nb_files = 0;

    if (!params)
        return NULL;
    for (int i = 1; i < ac; i++){
        if (av[i][0] != '-'){
            nb_files++;
            continue;
        }
        if (handle_options(av[i], av[i + 1], params, &i) < 0){
            free(params);
            return NULL;
        }
    }
    if (params->qv == UNDEFINED)
        params->qv = (nb_files > 1) ? V : Q;
    if (nb_files == 0)
        free(params);
    return (nb_files > 0) ? params : NULL;
}
