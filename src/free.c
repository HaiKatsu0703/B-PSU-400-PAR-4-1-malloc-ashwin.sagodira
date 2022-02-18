/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** free
*/

#include <stdio.h>
#include <unistd.h>
#include "my_malloc.h"

metadata_t *metadata;

void free(void *ptr)
{
    while (metadata->ptr != ptr)
        metadata = metadata->prev;
    if (metadata->ptr != ptr || metadata->free == true)
        return;
    metadata->free = true;
    return;
}