/*
** EPITECH PROJECT, 2026
** AIA-200
** File description:
** df_struct
*/

#include <stdlib.h>

//can use size = -1 to stop at the &St NULL encounted
void free_2d_array(void **array, __ssize_t size)
{
    if (!array)
        return;
    for (int i = 0; i < size || (size == -1 && array[i] != 0); i++)
        free(array[i]);
    free(array);
}
