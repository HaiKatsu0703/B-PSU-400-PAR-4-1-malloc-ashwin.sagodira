/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** calloc
*/

#include <stdio.h>
#include <stdio.h>
#include "my_malloc.h"


void *calloc (size_t nmemb, size_t size)
{
    void *test = NULL;
    size_t full_size = 0;

    full_size = nmemb * size;
    test = malloc (full_size);
    return test;
}
