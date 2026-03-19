/*
** EPITECH PROJECT, 2026
** fractals
** File description:
** header
*/

#ifndef TAIL_H_
    #define TAIL_H_
    #define BUFFER_SIZE 2
    #define FOUND 1
    #define COUNT_IN_NEXT 2
    #define COUNT_IN_OPTIONS 1
    #define NOT_FOUND 0
    #define ERROR -1
    #include <stdlib.h>

typedef enum {
    N,
    C
} nc_t;

typedef enum {
    UNDEFINED,
    Q,
    V
} qv_t;

typedef struct parameter_s {
    nc_t nc;
    qv_t qv;
    int nc_count;
} parameter_t;

int my_putstr(char const *str);
char **my_str_cut(char const *str, char const *delimitor);
int my_strlen(char const *);
void free_2d_array(void **tab, __ssize_t size);
size_t get_file_size(char *pathname);
int my_putstr(char const *str);
int my_getnbr(char const *str);
int my_putchar(char c);
int my_str_isnum(char const *str);
int my_strcmp(char *sujet, char const *ref);
parameter_t *parameters_parsing(int ac, char **av);
int check_header(parameter_t *params, char **argv);
#endif
