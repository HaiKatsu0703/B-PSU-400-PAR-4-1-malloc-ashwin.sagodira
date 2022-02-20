/*
** EPITECH PROJECT, 2022
** B-PSU-400-PAR-4-1-malloc-ashwin.sagodira [WSL: Ubuntu]
** File description:
** malloc_extra
*/

#include <unistd.h>
#include "my_malloc.h"

int how_many_pages(size_t size)
{
    int i = 1;
    int min = size;
    int count = 8192;

    for (i; count < min; i++, count += 8192);
    return i;
}

metadata_t *re_extand_page(metadata_t *curr)
{
    size_t min = 0;
    int block = curr->block;
    int size = curr->size;
    int count = 0;

    if ((block - size) <= 0) {
        count = how_many_pages(curr->size + sizeof(metadata_t));
        sbrk(8192*count);
        curr->block = (8192*count) - (curr->size + sizeof(metadata_t));
        curr->full_size = 8192 - curr->block;
        return curr;
    }
    else
        curr->block -= curr->size + sizeof(metadata_t);
    if (curr->full_size >= 8192)
        curr->full_size = curr->size + sizeof(metadata_t);
    return curr;
}

bool best_fit(size_t size)
{
    while (metadata != NULL) {
        //if (metadata->free == true && metadata->size >= size)
        //    write(1, "c'est libre\n", 14);
        metadata = metadata->next;
    }
    //
    //metadata->free = false;
    //
    //  remplir manuellement la metadata
    //
    //
    //}
    return false;
}