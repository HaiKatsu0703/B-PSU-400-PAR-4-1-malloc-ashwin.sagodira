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

void init(size_t size)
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

    init(size);
    for (metadata->size; metadata->size < size;
    metadata->size=metadata->size*2);
    sbrk(sizeof(metadata_t));
    sbrk(metadata->size);
    brk(metadata->ptr+metadata->size);
    //write(1, ".\n", 3);
    return test;
}