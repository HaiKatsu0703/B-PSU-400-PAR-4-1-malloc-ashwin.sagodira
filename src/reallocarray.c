/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** reallocarray
*/

#include <stdio.h>
#include "my_malloc.h"

void *reallocarray (void *ptr, size_t nmemb, size_t size)
{
    void *test = NULL;
    size_t full_size = 0;

    if (size <= 0)
        return test;
    full_size = nmemb * size;
    test = init_realloc(ptr, full_size);
    return test;
}
