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
    metadata_t *curr = sbrk(sizeof(metadata_t));
    
    metadata = sbrk(0);
    sbrk(sizeof(metadata_t));

    curr = sbrk(0);
    for (curr->size = 1; curr->size < size;
    curr->size=curr->size*2);
    curr->ptr = sbrk(0);
    curr->data = 1;
    curr->next = NULL;
    if (metadata == NULL) {
        metadata->next = curr;
        curr->prev = NULL;
    }
    else {
    while (metadata->next != NULL)
        metadata = metadata->next;
    metadata->next = curr;
    curr->prev = metadata;
    }
}

void *malloc (size_t size)
{
    void *test = NULL;

    init(size);
    if (metadata != NULL)
        while (metadata->next != NULL)
            metadata = metadata->next;
    sbrk(sizeof(metadata_t));
    // brk(metadata->ptr+metadata->size);
    sbrk(metadata->size);
    //write(1, ".\n", 3);
    return test;
}