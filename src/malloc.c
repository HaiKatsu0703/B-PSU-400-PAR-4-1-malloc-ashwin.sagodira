/*
** EPITECH PROJECT, 2022
** Epitech [WSL: Ubuntu]
** File description:
** malloc
*/

#include <stdio.h>
#include <unistd.h>
#include "my_malloc.h"

metadata_t *if_null(metadata_t *curr)
{
    int count = 0;

    count = how_many_pages(curr->size + sizeof(metadata_t));
    curr->ptr = sbrk(8192*count);
    curr->block = (8192*count) - curr->size;
    curr->full_size = curr->size + sizeof(metadata_t);
    return curr;
}

metadata_t *malloc_plus(metadata_t *curr)
{
    int i = 0;
    metadata_t *prev = metadata;
    metadata_t *last = metadata;

    if ((best_fit(curr->size)) == true)
        return curr;
    curr->block = prev->block;
    curr->full_size = prev->size + prev->full_size + sizeof(metadata_t);
    curr = re_extand_page(curr);
    curr->prev = prev;
    last->next = curr;
    metadata = curr;
    metadata->next = NULL;
    return curr;
}

void init(size_t size)
{
    int i = 0;
    metadata_t *curr = sbrk(sizeof(metadata_t));

    metadata == NULL ? i = 1 : 0;
    for (curr->size = 1; curr->size <= size + sizeof(metadata_t);
    curr->size=curr->size*2);
    curr->free = false;
    curr->next = NULL;
    if (i == 1) {
        metadata = if_null(curr);
        metadata->next = NULL;
        metadata->prev = NULL;
    }
    else
        malloc_plus(curr);
}

void *malloc (size_t size)
{
    void *test = NULL;

    if (size <= 0)
        return test;
    init(size);
    //my_put_nbr(size);
    //write(1, " ", 2);
    //my_put_nbr(metadata->size);
    //write(1, "\n", 2);
    //if (metadata != NULL)
    //    while (metadata->next != NULL)
    //        metadata = metadata->next;
    //if (!metadata->ptr)
    //    test = sbrk(metadata->size);
    //else
    //    test = metadata->ptr;
    if (metadata->free == true) {
        my_put_nbr(metadata->size);
        write(1, "yo\n", 4);
    }
    test = sbrk(metadata->size);
    metadata->ptr = test;
    return test;
}