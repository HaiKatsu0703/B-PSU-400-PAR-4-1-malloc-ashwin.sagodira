/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** malloc
*/

#include <stdio.h>
#include <unistd.h>
#include "my_malloc.h"

metadata_t *metadata;

void init()
{
    metadata = sbrk(0);
    sbrk(sizeof(metadata_t));
    metadata->size = 1;
    metadata->ptr = sbrk(0);
    metadata->next = NULL;
}

void *malloc (size_t size)
{
    void *test = NULL;

    init();
    for (metadata->size; metadata->size <= size;
    metadata->size=metadata->size*2);
    sbrk(sizeof(metadata_t));
    test = sbrk(0);
    sbrk(metadata->size);
    return test;
}