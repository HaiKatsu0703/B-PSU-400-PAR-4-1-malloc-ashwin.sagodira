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
    sbrk(sizeof(metadata_t));
    test = sbrk(0);
    sbrk(size);
    //write(1, "MALLOC ", 8);
    return test;
}