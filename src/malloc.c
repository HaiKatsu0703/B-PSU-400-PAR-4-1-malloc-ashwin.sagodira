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

void *malloc (size_t size)
{
    void *test = NULL;
    size_t i = 1;
    
    for (i; i <= size; i=i*2);
    size = i;
    test = sbrk(sizeof(metadata_t) + size);
    write(1, "MALLOC\n", 8);
    return test;
}