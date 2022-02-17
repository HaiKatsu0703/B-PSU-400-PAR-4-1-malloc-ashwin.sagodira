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
    curr->block = 8192 - curr->size;
    curr->ptr = sbrk(8192);
    return curr;
}

metadata_t *malloc_plus(metadata_t *curr)
{
    int i = 0;
    metadata_t *prev = metadata;
    metadata_t *last = metadata;

    while (metadata != NULL)
        metadata = metadata->next;
    curr->block = prev->block;
    curr = re_extand_page(curr);
    curr->prev = prev;      //link new head to old one
    last->next = curr;     //link old head to the new
    metadata = curr;        // update new head
    metadata->next = NULL; 
    return curr;
}

void init(size_t size)
{
    int i = 0;
    metadata_t *curr = sbrk(sizeof(metadata_t));
    
    metadata == NULL ? i = 1 : 0;
    for (curr->size = 1; curr->size <= size;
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
    if (metadata != NULL)
        while (metadata->next != NULL)
            metadata = metadata->next;
    test = sbrk(0);
    return test;
}