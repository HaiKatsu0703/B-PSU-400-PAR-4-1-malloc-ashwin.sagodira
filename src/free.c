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
    int i = 0;

    while (metadata->next != NULL)
        metadata = metadata->next;
    while (metadata->ptr != ptr) {
        i++;
        metadata = metadata->prev;
    }
    if (metadata->ptr != ptr || metadata->free == true)
        return;
    metadata->free = true;
    return;
}