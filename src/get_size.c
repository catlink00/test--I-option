/*
** EPITECH PROJECT, 2026
** tail
** File description:
** get size of buffers
*/
#include "tail.h"
#include <unistd.h>
#include <fcntl.h>

size_t get_file_size(char *pathname)
{
    int fd = (pathname) ? open(pathname, O_RDONLY) : -1;
    char buff[BUFFER_SIZE];
    int size_file = 0;

    if (fd == -1)
        return 84;
    for (int i = read(fd, &buff, BUFFER_SIZE - 1); i > 0;
        i = read(fd, &buff, BUFFER_SIZE - 1)){
        if (i <= -1) {
            close(fd);
            return 84;
        }
        size_file += i;
    }
    close(fd);
    return size_file;
}
