/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** realloc
*/

#include <stdio.h>
#include <unistd.h>
#include "my_malloc.h"

void change_alloc_total(size_t add)
{
    int i = 0;
    size_t new_alloc = 0;

    while (metadata->next != NULL) {
        new_alloc = metadata->block - add;
        metadata->block = new_alloc;
        i++;
        metadata = metadata->next;
    }
    for (int z = 0; z != i; z++)
        metadata = metadata->prev;
}

void *init_realloc(void *ptr, size_t size)
{
    void *new_ptr = NULL;
    size_t new = 0;
    size_t add = 0;
    size_t tmp = 1;

    while (metadata->next != NULL)
        metadata = metadata->next;
    while (metadata->ptr != ptr )
        metadata = metadata->prev;
    new = size - metadata->size;
    for (tmp = 1; tmp <= new + metadata->size;
    tmp=tmp*2);
    add = tmp - metadata->size;
    change_alloc_total(add);
    metadata->size = tmp;
    return metadata->ptr;
}

void *realloc (void *ptr, size_t size)
{
    void *test = NULL;

    if (size <= 0)
        return test;
    test = init_realloc(ptr, size);
    return test;
}
