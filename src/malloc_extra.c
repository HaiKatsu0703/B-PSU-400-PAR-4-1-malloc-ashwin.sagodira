/*
** EPITECH PROJECT, 2022
** B-PSU-400-PAR-4-1-malloc-ashwin.sagodira [WSL: Ubuntu]
** File description:
** malloc_extra
*/

#include <unistd.h>
#include "my_malloc.h"

metadata_t *re_extand_page(metadata_t *curr)
{
    size_t min = 0;
    int block = curr->block;
    int size = curr->size;

    if ((block - size) <= 0) {
        curr->block = 8192;
        sbrk(8192);
    }
    else
        curr->block -= curr->size + sizeof(metadata_t);
    return curr;
}

metadata_t *best_fit(size_t size)
{
    while (metadata->next != NULL) {
        if (metadata->free == true && metadata->size >= size)
            return metadata;
        else
            metadata = metadata->next;
    }
    return metadata;
}